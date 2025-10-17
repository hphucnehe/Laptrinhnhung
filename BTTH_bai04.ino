const int ledYellow = 8;   
const int ledRed = 9;    
const int btnPin = 2;      
int state = 0;
int lastButtonState = HIGH; 


// 2. HÀM SETUP
void setup() {
  pinMode(ledYellow, OUTPUT);
  pinMode(ledRed, OUTPUT);
  pinMode(btnPin, INPUT_PULLUP);
  digitalWrite(ledYellow, LOW);
  digitalWrite(ledRed, LOW);
  Serial.begin(9600);
  Serial.println("Khoi dong. State: 0 (Tat ca TAT)");
}
void loop() {
  int currentButtonState = digitalRead(btnPin);
  

  if (currentButtonState == LOW && lastButtonState == HIGH) {
    // Chống rung nút nhấn (debounce)
    delay(50); 
    if (digitalRead(btnPin) == LOW) {
      state++; 
      if (state > 3) {
        state = 0;
      }
      updateLeds();
      Serial.print("Da nhan nut. State moi: ");
      Serial.println(state);
    }
  }
  lastButtonState = currentButtonState;
}
void updateLeds() {
  switch (state) {
    case 0:
      digitalWrite(ledYellow, LOW);
      digitalWrite(ledRed, LOW);
      break;
      
    case 1:
      digitalWrite(ledYellow, HIGH);
      digitalWrite(ledRed, HIGH);
      break;
      
    case 2:
      digitalWrite(ledYellow, HIGH);
      digitalWrite(ledRed, LOW);
      break;
      
    case 3:
      digitalWrite(ledYellow, LOW);
      digitalWrite(ledRed, HIGH);
      break;
  }
}
