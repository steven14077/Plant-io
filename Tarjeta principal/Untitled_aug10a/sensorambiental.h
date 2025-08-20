#ifndef SENSOR_AMBIENTAL_H
#define SENSOR_AMBIENTAL_H

#include <Wire.h>
#include <Adafruit_Sensor.h>
#include <Adafruit_BME280.h>

// Objeto del sensor
Adafruit_BME280 bme;

bool iniciarSensorAmbiental(uint8_t direccionI2C = 0x76) {
    return bme.begin(direccionI2C);
}

float leerTemperaturaAmbiental() {
    return bme.readTemperature();
}

float leerHumedadAmbiental() {
    return bme.readHumidity();
}

#endif // SENSOR_AMBIENTAL_H

