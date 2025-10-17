
const int ledPin = 13;    
const int btnFast = 12;    
const int btnSlow = 11;    


int currentDelay = 500; 


const int maxDelay = 1000;  
const int minDelay = 100;  
const int step = 100; 


void setup() {
 
  pinMode(ledPin, OUTPUT);
  pinMode(btnFast, INPUT_PULLUP);
  pinMode(btnSlow, INPUT_PULLUP);
  
  
  Serial.print("Delay ban dau: ");
  Serial.println(currentDelay);
}

void loop() {
  
  
  if (digitalRead(btnFast) == LOW) {
   
    if (currentDelay > minDelay) {
      currentDelay = currentDelay - step; 
      
    
      if (currentDelay < minDelay) {
        currentDelay = minDelay;
      }
      
      Serial.print("Tang toc. Delay moi: ");
      Serial.println(currentDelay);
    }
   
    delay(200); 
  }

  
  if (digitalRead(btnSlow) == LOW) {
    
    if (currentDelay < maxDelay) {
      currentDelay = currentDelay + step;
      
     
      if (currentDelay > maxDelay) {
        currentDelay = maxDelay;
      }

      Serial.print("Giam toc. Delay moi: ");
      Serial.println(currentDelay);
    }
   
    delay(200); 
  }

 
  digitalWrite(ledPin, HIGH);
  delay(currentDelay);

  digitalWrite(ledPin, LOW);
  delay(currentDelay);
}
