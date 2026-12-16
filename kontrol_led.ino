#define BLYNK_TEMPLATE_ID "TMPL6duNrZf1Z"
#define BLYNK_TEMPLATE_NAME "Kontrol LED ESP8266"
#define BLYNK_AUTH_TOKEN "5K-kcHDLJvF-eC5YF2rvIamES6B4hRwD"

#define BLYNK_PRINT Serial

#include <ESP8266WiFi.h>
#include <BlynkSimpleEsp8266.h>

// Konfigurasi WiFi
char ssid[] = "Aquagalon";
char pass[] = "12345678a";

// LED bawaan NodeMCU menggunakan GPIO2 (D4)
#define LED_PIN LED_BUILTIN

// Menerima perintah dari Blynk melalui V0
BLYNK_WRITE(V0)
{
  int statusLED = param.asInt();

  if (statusLED == 1)
  {
    digitalWrite(LED_PIN, LOW);
    Serial.println("LED MENYALA");
  }
  else
  {
    digitalWrite(LED_PIN, HIGH);
    Serial.println("LED MATI");
  }
}

void setup()
{
  Serial.begin(115200);

  pinMode(LED_PIN, OUTPUT);

  // Kondisi awal LED mati
  digitalWrite(LED_PIN, HIGH);

  Serial.println("Menghubungkan ke Blynk...");

  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
}

void loop()
{
  Blynk.run();
}
