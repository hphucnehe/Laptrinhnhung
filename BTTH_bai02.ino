// 1. KHAI BÁO CHÂN VÀ THỜI GIAN

// Chân đèn giao thông Đường A
const int redA = 2;
const int yellowA = 3;
const int greenA = 4;

// Chân đèn giao thông Đường B
const int redB = 5;
const int yellowB = 6;
const int greenB = 7;
const int greenTime = 5000; 
const int yellowTime = 2000;



void setup() {
 
  pinMode(redA, OUTPUT);
  pinMode(yellowA, OUTPUT);
  pinMode(greenA, OUTPUT);
  
  pinMode(redB, OUTPUT);
  pinMode(yellowB, OUTPUT);
  pinMode(greenB, OUTPUT);
  
  
  digitalWrite(redA, HIGH);
  digitalWrite(redB, HIGH);
}

void loop() {
  
  
  digitalWrite(redA, LOW);
  digitalWrite(greenA, HIGH);
  
  
  digitalWrite(redB, HIGH); 
  
  delay(greenTime); 
  
  
 
  digitalWrite(greenA, LOW);
  digitalWrite(yellowA, HIGH);
  
  // Giữ Đỏ B
  digitalWrite(redB, HIGH);
  
  delay(yellowTime); 
  
  
 
  digitalWrite(yellowA, LOW);
  digitalWrite(redA, HIGH);
  
 
  digitalWrite(redB, LOW);
  digitalWrite(greenB, HIGH);
  
  delay(greenTime); 
  
  

  digitalWrite(redA, HIGH);
  
    digitalWrite(greenB, LOW);
  digitalWrite(yellowB, HIGH);
  
  delay(yellowTime);   
  digitalWrite(yellowB, LOW);
  digitalWrite(redB, HIGH);
  
 
  delay(1000);
  }
