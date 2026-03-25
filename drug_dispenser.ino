#include <SoftwareSerial.h>

SoftwareSerial gsm(9, 10);

void setup() {
  gsm.begin(9600);
  Serial.begin(9600);
}

void sendSMS() {
  gsm.println("AT+CMGF=1");
  delay(1000);
  gsm.println("AT+CMGS=\"+91XXXXXXXXXX\"");
  delay(1000);
  gsm.println("Time to take your medicine");
  delay(1000);
  gsm.write(26);
}

void loop() {
  sendSMS();
  delay(10000); // simulate interval
}
