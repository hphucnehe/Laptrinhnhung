
const int ledPins[] = {2, 3, 4, 5, 6, 7, 8, 9, 10, 11};
const int numLeds = 10;
const int minVal = 1; 
const int maxVal = 10; 

void setup() {
  
  for (int i = 0; i < numLeds; i++) {
    pinMode(ledPins[i], OUTPUT);
  }

 
  randomSeed(analogRead(A0));
}

void loop() {
 
  for (int i = 0; i < numLeds; i++) {
  
    int randomNumber = random(minVal, maxVal + 1); 

   
    if (randomNumber % 2 != 0) {
      // Số lẻ: Bật đèn
      digitalWrite(ledPins[i], HIGH);
    } else {
      // Số chẵn: Tắt đèn
      digitalWrite(ledPins[i], LOW);
    }
  }


  delay(500);
}
