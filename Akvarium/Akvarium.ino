#include "Lyssensor.h"
#include <Arduino.h>

// Opretter objektet: LDR på pin A2 (eller 7), LED på pin 12, 10 målinger
Light minSensor(A2, 12, 10); 

void setup() {
  Serial.begin(9600);
  
  minSensor.initPins();     // Klargør pins
  minSensor.readSample();   // Kører din mens-løkke (tænder/slukker lys og måler)
  
  Serial.print("Gennemsnitlig maaling: ");
  Serial.println(minSensor.getmean());
  
  Serial.print("Procent: ");
  Serial.println(minSensor.getUnitConvertor());
}

void loop() {
// Loop er tom for nu, da alt sker i setup som i din originale kode
}