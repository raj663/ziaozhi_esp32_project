Schematic: 1000288515_6.webp (ESP32 DEVKIT V1 DOIT)
Target Server IP: 49.42.230.191

Pins:
- INMP441: SCK=33, WS=25, SD=32, L/R=GND, VDD=3V3
- MAX98357A: DIN=14, BCLK=26, LRC=27, GAIN=GND (5V/VIN recommended, common GND)
- OLED SSD1306: SDA=21, SCL=22, VCC=3V3, GND=GND
- LED: GPIO 18 (via 220 ohm)

Workflow:
1. Add .github/workflows/build-esp32-bin.yml to your 78/xiaozhi-esp32 fork and run Actions.
2. Download artifact xiaozhi-esp32-schematic-v3 and flash xiaozhi-schematic-v3-merged.bin via Flasher Buddy.
3. Run server_bridge.py on your host/server for HTTP (/health, /control) and WebSocket (/ws) state control.
