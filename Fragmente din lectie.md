# Fragmente de curs

Transcriere din prezentări pentru comparație. Unele linii apar unite în fișierul PowerPoint. Configurația privată este omisă. Pentru rulare folosește sursele din proiect.

## Pro 1.0 Bonus Sem. 2 RO · slide 10

~~~text
for(int i=0; i<=180; i++){ 
    myServo.write(i); 
    delay(30); 
    Serial.print(i); 
    Serial.print(","); 
    Serial.print(sonar.ping_cm()); 
    Serial.print("."); 
    } 
for(int i=180; 0>i; i--){ 
    myServo.write(i); 
    delay(30); 
    Serial.print(i); 
    Serial.print(","); 
    Serial.print(sonar.ping_cm()); 
    Serial.print("."); 
    } 
~~~
