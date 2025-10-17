#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

int sensorPin = A0;
int btn = 6;
int led_yellow = 9;
int led_red = 8;
int led_aqua = 10;
int dem = 0;

void setup() {
  // put your setup code here, to run once:
  pinMode(btn, INPUT);
  pinMode(led_yellow, OUTPUT);
  pinMode(led_red, OUTPUT);
  pinMode(led_aqua, OUTPUT);

  lcd.begin(16,2);
  lcd.setCursor(0,0);
  lcd.clear();
}

void loop() {
  // put your main code here, to run repeatedly:
  int reading = analogRead(sensorPin);
  float voltage = reading*5.0/1024.0;
  float temp = voltage * 100.0; // ddoj C
  float tempF = (temp*1.8)+32; // do F
  
  //xu ly an btn
  if(digitalRead(btn)==HIGH)
  {
    if(dem>3)
    {
      dem = 0;
    }
    dem = dem +1;
  }
  if(dem%2==0)
    {
      lcd.clear();
      lcd.setCursor(0,0);
      lcd.print("C: ");
      lcd.print(temp);
    }
    else{
      lcd.clear();
      lcd.setCursor(0,0);
      lcd.print("F: ");
      lcd.print(tempF);
    }
  delay(200);
  
  // xu ly den
  if(temp<17)
  {
    digitalWrite(led_aqua,HIGH);
    digitalWrite(led_red,LOW);
    digitalWrite(led_yellow,LOW);
  }
  else if(temp>30)
  {
    digitalWrite(led_aqua,LOW);
    digitalWrite(led_red,HIGH);
    digitalWrite(led_yellow,LOW);
  }
  else
  {
    digitalWrite(led_aqua,LOW);
    digitalWrite(led_red,LOW);
    digitalWrite(led_yellow,HIGH);
  }
}
