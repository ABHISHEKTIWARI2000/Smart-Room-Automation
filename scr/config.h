#ifndef CONFIG_H
#define CONFIG_H

// DHT Sensor
#define DHTPIN 2          // D4 pin on NodeMCU
#define DHTTYPE DHT11     // Change to DHT22 if using DHT22

// Buzzer
#define BUZZER_PIN 5      // D1 pin

// Fan Relay
#define FAN_PIN 4         // D2 pin

// Motion Sensor (PIR)
#define MOTION_PIN 14     // D5 pin

// Humidity threshold
#define HUMIDITY_THRESHOLD 70  // % Humidity

#endif
