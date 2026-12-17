#include <Adafruit_Fingerprint.h>
#include <SoftwareSerial.h>

SoftwareSerial mySerial(2,3);
Adafruit_Fingerprint finger(&mySerial);

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  finger.begin(5700);

  Serial.println("Fingerprint Sensor Test:");

  if(finger.verifyPassword()){

    Serial.println("Fingerprint sensor detected!");
    finger.getTemplateCount();

    Serial.print("Number of registered accounts: ");
    Serial.println(finger.templateCount);
  } else{
    Serial.println("Fingerprint sensor not detected!");

    Serial.println("Check the following: ");
    Serial.println("1. VCC and GND connections");
    Serial.println("2. TX and RX connections");
    Serial.println("3. Sensor model and baud rate");
  }

}

void loop() {
  // put your main code here, to run repeatedly:

}
