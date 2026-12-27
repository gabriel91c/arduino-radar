#include <Servo.h>
#include <NewPing.h>

Servo myServo;
NewPing sonar(12, 11, 200);

void setup() {
  Serial.begin(9600);
  myServo.attach(8);
}

void loop() {
  for(int i=0; i<=180; i++){ 
      myServo.write(i); 
      delay(30); 
      Serial.print(i); 
      Serial.print(","); 
      Serial.print(sonar.ping_cm()); 
      Serial.print("."); 
      } 
  for(int i=180; i>0; i--){ 
      myServo.write(i); 
      delay(30); 
      Serial.print(i); 
      Serial.print(","); 
      Serial.print(sonar.ping_cm()); 
      Serial.print("."); 
      } 
}
