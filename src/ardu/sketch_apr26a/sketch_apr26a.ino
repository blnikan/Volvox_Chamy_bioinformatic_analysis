#include <OneWire.h>
#include <DallasTemperature.h>

#define ONE_WIRE_BUS 2  // DATA пин датчика

OneWire oneWire(ONE_WIRE_BUS);
DallasTemperature sensors(&oneWire);

void setup() {
  Serial.begin(9600);
  sensors.begin();
}

void loop() {
  sensors.requestTemperatures();  // послать команду на измерение
  float tempC = sensors.getTempCByIndex(0); // первый датчик на шине

  if (tempC == DEVICE_DISCONNECTED_C) {
    Serial.println("Ошибка: DS18B20 не обнаружен!");
  } 
  else {
    float tempC = sensors.getTempCByIndex(0);
    Serial.println(tempC);
  }

  delay(2000);  // обновление каждые 2 секунды
}