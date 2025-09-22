#include "thingProperties.h"
#include "config.h"
#include <DHT.h>

// DHT Sensor Setup
DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(9600);
  delay(1500);

  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(FAN_PIN, OUTPUT);
  pinMode(MOTION_PIN, INPUT);

  digitalWrite(BUZZER_PIN, LOW);
  digitalWrite(FAN_PIN, LOW);

  dht.begin();

  // Connect to Arduino IoT Cloud
  initProperties();
  ArduinoCloud.begin(ArduinoIoTPreferredConnection);
  setDebugMessageLevel(2);
  ArduinoCloud.printDebugInfo();
}

void loop() {
  ArduinoCloud.update();

  // Read sensor values
  float humidity = dht.readHumidity();
  float temperature = dht.readTemperature();
  bool motionDetected = digitalRead(MOTION_PIN);

  if (isnan(humidity) || isnan(temperature)) {
    Serial.println("Failed to read from DHT sensor!");
    return;
  }

  // Update cloud variables
  roomHumidity = humidity;
  roomTemperature = temperature;
  motionStatus = motionDetected;

  Serial.print("Humidity: ");
  Serial.print(humidity);
  Serial.print("%  Temp: ");
  Serial.print(temperature);
  Serial.print("°C  Motion: ");
  Serial.println(motionDetected ? "Yes" : "No");

  // Alarm if humidity > threshold
  if (humidity > HUMIDITY_THRESHOLD) {
    digitalWrite(BUZZER_PIN, HIGH);
    alarmTriggered = true;
  } else {
    digitalWrite(BUZZER_PIN, LOW);
    alarmTriggered = false;
  }

  // Fan Control Logic
  if (manualFanControl) {
    // Manual override
    digitalWrite(FAN_PIN, HIGH);
  } else {
    // Automatic Mode: only if someone is in room
    if (motionDetected) {
      if (humidity > HUMIDITY_THRESHOLD && fanControl) {
        digitalWrite(FAN_PIN, HIGH);
      } else {
        digitalWrite(FAN_PIN, LOW);
      }
    } else {
      // No one in room → save energy
      digitalWrite(FAN_PIN, LOW);
    }
  }

  delay(2000);
}
