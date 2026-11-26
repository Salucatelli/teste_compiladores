// Codigo gerado automaticamente pelo compilador PinDSL.
// Placa selecionada: ESP32
// Arquivo-fonte: exemplo_completo.dsl

#include <Arduino.h>
#include <Wire.h>

constexpr uint8_t STATUS_LED = 2;
constexpr uint8_t START_BUTTON = 4;
constexpr uint8_t LIMIT_SENSOR = 34;
constexpr uint8_t MOTOR_SPEED = 25;
constexpr uint8_t SENSOR_BUS_SDA = 21;
constexpr uint8_t SENSOR_BUS_SCL = 22;
constexpr uint32_t SENSOR_BUS_FREQUENCY = 400000;
constexpr uint8_t DEBUG_PORT_TX = 17;
constexpr uint8_t DEBUG_PORT_RX = 16;
constexpr uint32_t DEBUG_PORT_BAUD = 115200;
HardwareSerial DEBUG_PORT_SERIAL(1);

void setup() {
    digitalWrite(STATUS_LED, LOW);
    pinMode(STATUS_LED, OUTPUT);
    pinMode(START_BUTTON, INPUT_PULLUP);
    pinMode(LIMIT_SENSOR, INPUT);
    ledcAttach(MOTOR_SPEED, 20000, 10);
    ledcWrite(MOTOR_SPEED, 0);
    Wire.begin(SENSOR_BUS_SDA, SENSOR_BUS_SCL, SENSOR_BUS_FREQUENCY);
    DEBUG_PORT_SERIAL.begin(DEBUG_PORT_BAUD, SERIAL_8N1, DEBUG_PORT_RX, DEBUG_PORT_TX);
}

void loop() {
    // Logica principal da aplicacao.
}
