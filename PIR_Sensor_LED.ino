#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// ✅ I2C LCD (16x2) - Default Address 0x27
LiquidCrystal_I2C lcd(0x27, 16, 2);

// ✅ PIR Sensor & LED Pins
#define PIR_SENSOR 27
#define LED_STREET 26

void setup() {
    Serial.begin(115200);
    lcd.init();
    lcd.backlight();

    pinMode(PIR_SENSOR, INPUT);
    pinMode(LED_STREET, OUTPUT);

    digitalWrite(LED_STREET, LOW);  // ✅ Start with LED OFF
    lcd.setCursor(0, 0);
    lcd.print("Street Light: OFF");
    Serial.println("Street Light: OFF");
}

void loop() {
    int motion = digitalRead(PIR_SENSOR);

    if (motion == HIGH) {  
        digitalWrite(LED_STREET, HIGH);  // ✅ Turn ON LED
        Serial.println("Motion Detected: Light ON");
        
        lcd.clear();
        lcd.setCursor(0, 0);
        lcd.print("Street Light: ON");
    } 
    else {  
        digitalWrite(LED_STREET, LOW);  // ✅ Turn OFF LED
        Serial.println("No Motion: Light OFF");
        
        lcd.clear();
        lcd.setCursor(0, 0);
        lcd.print("Street Light: OFF");
    }
    
    delay(500);
}
