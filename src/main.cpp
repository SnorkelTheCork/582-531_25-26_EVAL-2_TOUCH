#include <Arduino.h>
#include <MicroOscSlip.h>
#include <M5_PbHub.h>
#define CANAL_ANGLE_UNIT 1
#define CANAL_KEY_UNIT 0
#define CANAL_LIGHT_UNIT 2

MicroOscSlip<128> monOsc(&Serial);
M5_PbHub myPbHub;

void setup() {
  Serial.begin(115200);
  myPbHub.setPixelCount(CANAL_KEY_UNIT , 1);
  Wire.begin();
  myPbHub.begin();
}

void loop() {
  int maLectureAngle = myPbHub.analogRead(CANAL_ANGLE_UNIT);
  monOsc.sendInt( "/rota" , maLectureAngle);

  int maLectureLumiere = myPbHub.analogRead(CANAL_LIGHT_UNIT);
  monOsc.sendInt( "/lumi" , maLectureLumiere);

  int maLectureKey = myPbHub.digitalRead(CANAL_KEY_UNIT);
  monOsc.sendInt( "/touche" , maLectureKey);

  delay(20);
}