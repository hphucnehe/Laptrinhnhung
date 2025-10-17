#include <LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x27, 16, 2); 
const int ledPin = 10;
const int btnPin = 2;
bool lcdBacklightOn = true; 
int lastButtonState = HIGH; 
void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(btnPin, INPUT_PULLUP);
  lcd.init();
  lcd.backlight();
  digitalWrite(ledPin, LOW);
  lcd.print("LCD SANG -> LED TAT");
  lcd.setCursor(0, 1);
  lcd.print("Nhan nut de chuyen");
}
void loop() {
  int currentButtonState = digitalRead(btnPin)
  if (currentButtonState == LOW && lastButtonState == HIGH) {
    delay(50); 
    
    // Kiểm tra lại sau khi debounce
    if (digitalRead(btnPin) == LOW) {
      lcdBacklightOn = !lcdBacklightOn;
      updateStates();
    }
  }
  lastButtonState = currentButtonState;
}
void updateStates() {
  
  lcd.clear(); 
  lcd.setCursor(0, 0);  
  if (lcdBacklightOn) {
    lcd.backlight();
    digitalWrite(ledPin, LOW);
    
    lcd.print("LCD SANG -> LED TAT");
    
  } else {
    lcd.noBacklight();
    digitalWrite(ledPin, HIGH);
    
    lcd.print("LCD TAT -> LED SANG");
  }
  
  lcd.setCursor(0, 1);
  lcd.print("Nhan nut de chuyen");
}
