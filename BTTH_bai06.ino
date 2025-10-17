
#include <LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x27, 16, 2); 
const int btnToggle = 2;   
const int btnLeft = 3;   
const int btnRight = 4;   
int lastToggleState = HIGH;
int lastLeftState = HIGH;
int lastRightState = HIGH;
const String message = "HELLO"; 
void setup() {
  lcd.init();
  lcd.backlight(); 
  pinMode(btnToggle, INPUT_PULLUP);
  pinMode(btnLeft, INPUT_PULLUP);
  pinMode(btnRight, INPUT_PULLUP);
  lcd.setCursor(0, 0);
  lcd.print(message);
}
void loop() {
  int currentToggleState = digitalRead(btnToggle);
  int currentLeftState = digitalRead(btnLeft);
  int currentRightState = digitalRead(btnRight);
  if (currentToggleState == LOW && lastToggleState == HIGH) {
    delay(50);
    if (digitalRead(btnToggle) == LOW)
      static bool backlightOn = true; 
      
      if (backlightOn) {
        lcd.noBacklight(); 
      } else {
        lcd.backlight();
      }
      backlightOn = !backlightOn;
    }
  }
  lastToggleState = currentToggleState;
  if (currentLeftState == LOW && lastLeftState == HIGH) {
    delay(50); 
    if (digitalRead(btnLeft) == LOW) {
      // Dời chữ qua trái 2 vị trí
      lcd.scrollDisplayLeft();
      lcd.scrollDisplayLeft();
    }
  }
  lastLeftState = currentLeftState;
  if (currentRightState == LOW && lastRightState == HIGH) {
    delay(50);
    if (digitalRead(btnRight) == LOW) {
      // Dời chữ qua phải 2 vị trí
      lcd.scrollDisplayRight();
      lcd.scrollDisplayRight();
    }
  }
  lastRightState = currentRightState;
  delay(5);
}
