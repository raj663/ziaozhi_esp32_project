import json
from aiohttp import web

STATE = {
    "server_ip": "49.42.230.191",
    "wifi_connected": True,
    "mic_enabled": True,
    "volume": 75,
    "led": {"gpio": 18, "state": "idle", "color": "blue"},
    "display": {"driver": "SSD1306", "size": "128x64", "animation": "listening"},
    "pins": {
        "mic": {"sck": 33, "ws": 25, "sd": 32},
        "spk": {"din": 14, "bclk": 26, "lrck": 27},
        "oled": {"sda": 21, "scl": 22},
        "led": 18,
    },
}

async def health(request):
    return web.json_response({"status": "ok", "state": STATE})

async def control(request):
    payload = await request.json()
    for key in ("mic_enabled", "volume", "led", "display", "wifi_connected"):
        if key in payload:
            if isinstance(STATE.get(key), dict) and isinstance(payload[key], dict):
                STATE[key].update(payload[key])
            else:
                STATE[key] = payload[key]
    return web.json_response({"updated": True, "state": STATE})

async def ws_handler(request):
    ws = web.WebSocketResponse()
    await ws.prepare(request)
    await ws.send_json({"type": "hello", "state": STATE})
    async for msg in ws:
        if msg.type == web.WSMsgType.TEXT:
            data = json.loads(msg.data)
            if data.get("type") == "control":
                for k, v in data.get("payload", {}).items():
                    STATE[k] = v
            await ws.send_json({"type": "ack", "echo": data, "state": STATE})
    return ws

app = web.Application()
app.router.add_get("/health", health)
app.router.add_post("/control", control)
app.router.add_get("/ws", ws_handler)

if __name__ == "__main__":
    web.run_app(app, host="0.0.0.0", port=8765)
