#include <SoftwareSerial.h>
SoftwareSerial mySerial(3, 2); /*Tx is
connected to arduino #3 & Rx to #2 */
void setup(){
 Serial.begin(9600);
 mySerial.begin(9600);
 mySerial.println("AT"); /*If the
handshake test is positive, then OK */
 updateSerial();
 mySerial.println("AT+CSQ");
/*Indicates Signal quality test by
values inrange 0-31*/
 updateSerial();
 mySerial.println("AT+CCID");
/*Checks if SIM is plugged or not*/
 updateSerial();
 mySerial.println("AT+CREG?");
/*Checks if it has registered in the
network*/
 updateSerial();
}
void loop(){
 updateSerial();
}
void updateSerial()
{
 while (Serial.available()) {
mySerial.write(Serial.read());/*Forwar
d data that Serial received to
Software Serial Port*/
 }
 while(mySerial.available()) {
Serial.write(mySerial.read());/*Forwar
d data that Software Serial received
to Serial Port*/
 }
}
