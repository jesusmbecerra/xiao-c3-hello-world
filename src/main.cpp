#include <Arduino.h>

const int PIN_TEST = D0;
unsigned long contador = 0;

void setup() {
  Serial.begin(115200);
  delay(2000);

  pinMode(PIN_TEST, OUTPUT);

  Serial.println("========================================");
  Serial.println("Hola Mundo desde XIAO ESP32-C3!");
  Serial.printf("Frecuencia CPU: %d MHz\n", getCpuFrequencyMhz());
  Serial.println("========================================");
}

void loop() {
  contador++;
  digitalWrite(PIN_TEST, !digitalRead(PIN_TEST));

  Serial.printf("[%lu] Sistema activo | Estado pin D0: %d\n", contador, digitalRead(PIN_TEST));

  delay(1000);
}