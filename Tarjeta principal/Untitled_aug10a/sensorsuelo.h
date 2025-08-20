#ifndef SENSOR_SUELO_H
#define SENSOR_SUELO_H

#include <Arduino.h>

// Pin analógico donde está conectado el sensor
int pinSensorSuelo;

// Valores de calibración (ajusta según tu sensor)
int valorSeco = 3000;  // Lectura cuando el sensor está en aire/seco
int valorHumedadMax = 1500; // Lectura cuando está totalmente húmedo

// Inicializa el sensor de humedad de suelo
void iniciarSensorSuelo(int pin, int seco = 3000, int humedo = 1500) {
    pinSensorSuelo = 36;
    valorSeco = seco;
    valorHumedadMax = humedo;
}

// Lee la humedad del suelo en porcentaje (0 a 100)
float leerHumedadSuelo() {
    int lectura = analogRead(pinSensorSuelo);

    // Mapear la lectura al rango 0-100 %
    float porcentaje = map(lectura, valorSeco, valorHumedadMax, 0, 100);

    // Limitar el rango
    if (porcentaje < 0) porcentaje = 0;
    if (porcentaje > 100) porcentaje = 100;

    return porcentaje;
}

#endif // SENSOR_SUELO_H
