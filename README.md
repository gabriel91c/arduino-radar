# Arduino Radar

Am sincronizat un servomotor cu un senzor ultrasonic HC-SR04 pentru a afișa distanța și direcția obiectelor într-o interfață Processing.

<p align="center">
  <img src="assets/interfata-radar.png" alt="Interfața radarului" width="720">
</p>

<p align="center">
  <img src="assets/schema-radar.png" alt="Schema de conectare" width="720">
</p>

## Configurare și utilizare

Conectează servomotorul la D8, TRIG la D12 și ECHO la D11. Instalează Servo și NewPing, apoi încarcă `radar/radar.ino` pe Uno. În `main/main.pde`, înlocuiește COM5 cu portul plăcii. Închide Serial Monitor și pornește Processing cu biblioteca Serial.

La 9600 baud, fiecare măsurătoare are forma `unghi,distanță.`. Zero indică lipsa ecoului.

## Verificare

Sketch Uno compilat. Interfața Processing și montajul necesită verificare.
