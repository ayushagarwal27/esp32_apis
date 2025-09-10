#include <Arduino.h>
#include <WiFi.h>
#include <HTTPClient.h>
#include <ArduinoJson.h>

// Wifi Credentials
const char *ssid = "";
const char *password = "";

const char *api_key = "";
const char *city = "London";
const char *units = "metric";

void getWeatherData()
{
  HTTPClient http;

  String uri = "http://api.openweathermap.org/data/2.5/weather?q=" + String(city) + "&appid=" + String(api_key) + "&units=" + String(units);
  http.begin(uri);

  int httpCode = http.GET();

  if (httpCode > 0)
  {
    String payload = http.getString();
    Serial.println(payload);
  }
}

void setup()
{
  // put your setup code here, to run once:
  Serial.begin(115200);
  WiFi.begin(ssid, password);

  while (WiFi.status() != WL_CONNECTED)
  {
    delay(500);
    Serial.print('.');
  }
  Serial.println("");
  Serial.println("Connected to Wifi!");
  getWeatherData();
}

void loop()
{
  // put your main code here, to run repeatedly:
}
