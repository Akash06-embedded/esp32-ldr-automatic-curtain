#include <ESP32Servo.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define sda 8
#define scl 9
#define oled_addr 0x3c
#define analogpin 4

Adafruit_SSD1306 display(128, 64, &Wire, -1);

const int servoPin = 18;

Servo servo;

void setup() {
  Serial.begin(115200);
  Wire.begin(8,9);

  if(!display.begin(SSD1306_SWITCHCAPVCC, oled_addr)){
      Serial.println("OLED not found");
      while (true) delay(10);
  }

  
  servo.attach(servoPin, 500, 2400);
  pinMode(analogpin,INPUT);
}

void loop() {
  int analogvalue=analogRead(analogpin);
  delay(10);
  Serial.println(analogvalue);
  if(analogvalue<1187 && analogvalue>320)
  {
    servo.write(180);
    display.clearDisplay();
    display.setTextSize(2);
    display.setTextColor(SSD1306_WHITE);
    display.setCursor(4,24);
    display.print("GooD");
    display.setCursor(4,44);
    display.print("MORNING");
    display.display();
    
   }
  else{
    servo.write(0);
    display.clearDisplay();
    display.display();
  }
}

