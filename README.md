# ESP32 Automatic Curtain Controller

An ESP32 reads an LDR light sensor module. When the light level indicates
overcast to full daylight (about 1k to 10k lux, per the module's datasheet),
a servo opens the curtain and the OLED shows "GOOD MORNING".
Otherwise the servo returns to its closed position and the display clears.

## Components
- ESP32
- LDR sensor module (analog output)
- SSD1306 OLED, 128x64, I2C
- Servo motor

## Pin connections
| Component | ESP32 pin |
|-----------|-----------|
| OLED SDA  | GPIO 8    |
| OLED SCL  | GPIO 9    |
| LDR AO    | GPIO 4    |
| Servo     | GPIO 18   |

## Libraries
ESP32Servo, Adafruit GFX, Adafruit SSD1306

## Demo
![Circuit](media/circuit.png)
[Watch the demo video](media/demo.mp4)
Wokwi project: <your link>

## How it works
Light level in range -> servo opens, OLED shows "GOOD MORNING".
Out of range -> servo returns, OLED clears.

Note: the code compares the raw ADC reading (0 to 4095) against 320 and 1187,
which correspond to roughly 1k and 10k lux for this LDR module.