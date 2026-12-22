
#include <SPI.h>
#include <MFRC522.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

// Pines RFID
#define SS_PIN 5
#define RST_PIN 4

// Pantalla OLED
#define ANCHO 128
#define ALTO 64

MFRC522 rfid(SS_PIN, RST_PIN);
Adafruit_SSD1306 pantalla(ANCHO, ALTO, &Wire, -1);

void setup() {
  Serial.begin(115200);

  SPI.begin(18, 19, 23, 5);
  rfid.PCD_Init();

  Wire.begin(21, 22);
  pantalla.begin(SSD1306_SWITCHCAPVCC, 0x3C);

  pantalla.clearDisplay();
  pantalla.setTextColor(SSD1306_WHITE);
  pantalla.setTextSize(1);
  pantalla.setCursor(10, 10);
  pantalla.println("LABCONTROL IoT");
  pantalla.setCursor(10, 30);
  pantalla.println("Acerque su tarjeta");
  pantalla.display();

  Serial.println("LABCONTROL IoT iniciado");
  Serial.println("Acerque su tarjeta");
}

void loop() {
  if (!rfid.PICC_IsNewCardPresent()) {
    return;
  }

  if (!rfid.PICC_ReadCardSerial()) {
    return;
  }

  String uid = "";

  for (byte i = 0; i < rfid.uid.size; i++) {
    if (rfid.uid.uidByte[i] < 0x10) {
      uid += "0";
    }

    uid += String(rfid.uid.uidByte[i], HEX);
    if (i < rfid.uid.size - 1) {
      uid += " ";
    }
  }

  uid.toUpperCase();

  Serial.print("UID detectado: ");
  Serial.println(uid);

  pantalla.clearDisplay();
  pantalla.setCursor(10, 5);
  pantalla.println("LABCONTROL IoT");
  pantalla.setCursor(10, 25);
  pantalla.println("Tarjeta detectada:");
  pantalla.setCursor(10, 45);
  pantalla.println(uid);
  pantalla.display();

  delay(2500);

  pantalla.clearDisplay();
  pantalla.setCursor(10, 10);
  pantalla.println("LABCONTROL IoT");
  pantalla.setCursor(10, 30);
  pantalla.println("Acerque su tarjeta");
  pantalla.display();

  rfid.PICC_HaltA();
  rfid.PCD_StopCrypto1();
}

