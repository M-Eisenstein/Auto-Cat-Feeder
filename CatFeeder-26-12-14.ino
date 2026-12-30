#include <Arduino.h>
#include <Stepper.h>

#define dirPin 5
#define stepPin 2
#define stepsPerRevolution 200
#define ms1Pin 1


const int microDelay = 2000;  
const int time_out = 1500;

int pres = A1;
int lastused = 1;
int reset = 0;



void setup() {
  // put your setup code here, to run once:
  pinMode(stepPin, OUTPUT);
  pinMode(dirPin, OUTPUT);
  pinMode(ms1Pin, OUTPUT);
  //digitalWrite(ms1Pin, HIGH);  // Set to half step mode
  Serial.begin(9600);
}

void test() {
  digitalWrite(dirPin, HIGH);  
  for (int i = 0; i < 50; i++) {
    digitalWrite(stepPin, HIGH);
    delayMicroseconds(microDelay);
    digitalWrite(stepPin, LOW);
    delayMicroseconds(microDelay);
  }
  delay(300);
}


void auger() {
  Serial.print(lastused);
  if (reset == 10){
    digitalWrite(dirPin, LOW);  
    for (int i = 0; i < 50; i++) { // i < X. Increase X to make more food dispence 
      digitalWrite(stepPin, HIGH);
      delayMicroseconds(microDelay);
      digitalWrite(stepPin, LOW);
      delayMicroseconds(microDelay);
    }
    delay(300); 
    reset = 0;
    }

if (lastused == 1) {
  Serial.println("-here");
  digitalWrite(dirPin, LOW);  
  for (int i = 0; i < 50; i++) {
    digitalWrite(stepPin, HIGH);
    delayMicroseconds(microDelay);
    digitalWrite(stepPin, LOW);
    delayMicroseconds(microDelay);
  }
  delay(300);  
  lastused = 2;
} else {
  Serial.println("-here");
  digitalWrite(dirPin, HIGH);  
  for (int i = 0; i < 50; i++) {
    digitalWrite(stepPin, HIGH);
    delayMicroseconds(microDelay);
    digitalWrite(stepPin, LOW);
    delayMicroseconds(microDelay);
  }
  delay(300); 
  lastused = 1;
}
  reset +=1;
}





void looop() {
  int val = analogRead(pres);
  Serial.print(val);
  test();
  if (val == -512) {
    auger();
    delay(time_out);
  } 
}

void loop() {
  auger();
  delay(10000); //How often food despences
}
