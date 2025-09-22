#include <ArduinoIoTCloud.h>
#include <Arduino_ConnectionHandler.h>

// Cloud variables
float roomHumidity;
float roomTemperature;
bool alarmTriggered;
bool fanControl;
bool manualFanControl;
bool motionStatus;

// WiFi credentials (fill these)
const char THING_ID[] = "8dfda3dd-5726-45ef-8177-6936aa3f84d1";
const char SSID[] = "IITG_connect";
const char PASS[] = "YOUR_WIFI_PASSWORD";

WiFiConnectionHandler ArduinoIoTPreferredConnection(SSID, PASS);

void initProperties() {
  ArduinoCloud.setThingId(THING_ID);

  ArduinoCloud.addProperty(roomHumidity, READ, ON_CHANGE, NULL);
  ArduinoCloud.addProperty(roomTemperature, READ, ON_CHANGE, NULL);
  ArduinoCloud.addProperty(alarmTriggered, READ, ON_CHANGE, NULL);
  ArduinoCloud.addProperty(fanControl, READWRITE, ON_CHANGE, NULL);
  ArduinoCloud.addProperty(manualFanControl, READWRITE, ON_CHANGE, NULL);
  ArduinoCloud.addProperty(motionStatus, READ, ON_CHANGE, NULL);
}
