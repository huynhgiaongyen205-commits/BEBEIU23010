#include "controlLED.h"
// declare globle variables
unsigned char stateOfMachine;
void setup() 
{
Serial.begin(115200);
setupModeLED();
}
void loop() 
{
// blinkingLED(500);
// alternateLED(500);
if(digitalRead(BUTTON1_PIN)==0)
{while(!digitalRead(BUTTON1_PIN));
if(stateOfMachine==BLINK_LED)
{ 
stateOfMachine=ALTERNATE_LED;
Serial.println("ALTERNATE_LED");
}
else 
{
Serial.println("BLINK_LED");
stateOfMachine=BLINK_LED;
}
}
switch(stateOfMachine)
{
case BLINK_LED:
blinkingLED(200);
break;
case ALTERNATE_LED:
alternateLED(200);
break; 
}
}