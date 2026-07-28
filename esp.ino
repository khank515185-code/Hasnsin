#define BLYNK_TEMPLATE_ID "TMPL3b-UuojjwG"
#define BLYNK_TEMPLATE_NAME "esp"
#define BLYNK_AUTH_TOKEN "Kmv6dc4kiUJWDXIHpsyQHehnDQPOfgzh"

#include <WiFi.h>
#include <WiFiClient.h>
#include <BlynkSimpleEsp32.h>

char ssid[] = "TECNO";
char pass[] = "12345678";

#define RELAY_PIN 4

BLYNK_WRITE(V0)
{
  int state = param.asInt();

  if (state == 1)
  {
    digitalWrite(RELAY_PIN, LOW);
  }
  else
  {
    digitalWrite(RELAY_PIN, HIGH);
  }
}

void setup()
{
  Serial.begin(115200);

  pinMode(RELAY_PIN, OUTPUT);
  digitalWrite(RELAY_PIN, HIGH);

  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
}

void loop()
{
  Blynk.run();
}
