#include "Lyssensor.h"
#include <Arduino.h>

Light::Light(int LDR_pin, int LED_pin, int antal){
  _LDR = LDR_pin;            // Gemmer pin-nummeret i den private variabel
  _LED = LED_pin;
  _antalMaalinger = antal;
  _sum = 0; 
}

void Light::initPins(){
  pinMode(_LDR,INPUT);
  pinMode(_LED, OUTPUT);
}

void Light::readSample(){
  _sum = 0; 
  int i = 0;

  while(i<_antalMaalinger){ //Opsætning af maalinger og samlet summer
    digitalWrite(_LED, HIGH);
    int vout1 = analogRead(_LDR); //A2 med det samme
    _sum += vout1;

    Serial.print("Data: ");
    Serial.println(vout1); 
    delay(1000);

    if(i == (_antalMaalinger - 1)){
      digitalWrite(_LED,LOW);
    }
    Serial.print("Opdateret sum: ");
    Serial.println(_sum); 
    i++;
  }
}
float Light::getmean(){ //gennemsnit 
  return _sum/_antalMaalinger; 
}

float Light::getUnitConvertor(){
  float average = getmean();
  float Procent = (average/1023)*100;
  return Procent; 
}