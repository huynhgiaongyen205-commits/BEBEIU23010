#include "controlLED.h"
//extern unsigned char stateOfMachine;
//uint8_t stateOfLED;
/********************************************************************
***********
* Function Name : setupModeLED
* Description : 
* Input : time delay to change the state of LED
* Output : None
* Return : None
* Attention : Modify last time 18/09/2023
*********************************************************************
**********/
void setupModeLED(void)
{
// Setup
pinMode(LED1_PIN,OUTPUT);
pinMode(LED2_PIN,OUTPUT);
pinMode(LED3_PIN,OUTPUT);
pinMode(BUTTON1_PIN,INPUT);
}
/********************************************************************
***********
* Function Name : blinkingLED
* Description : 
* Input : time delay to change the state of LED
* Output : None
* Return : None
* Attention : Modify last time 18/09/2023
*********************************************************************
**********/
void blinkingLED(unsigned int timeDelay)
{
static uint16_t cnt=0, stateOfLED;
switch(stateOfLED)
{
case LED_STATE1: // this state make LED on
digitalWrite(LED1_PIN,LOW);
digitalWrite(LED2_PIN,LOW);
digitalWrite(LED3_PIN,LOW);
delay(1);
cnt++;
if(cnt==timeDelay)
{
cnt=0;
stateOfLED = LED_STATE2;
}
break;
case LED_STATE2: // this state make LED off
digitalWrite(LED1_PIN,HIGH);
digitalWrite(LED2_PIN,HIGH);
digitalWrite(LED3_PIN,HIGH);
delay(1);
cnt++;
if(cnt==timeDelay)
{
cnt=0;
stateOfLED = LED_STATE1;
}
break; 
}
}
/********************************************************************
***********
* Function Name : alternateLED
* Description : 
* Input : time delay to change the state of LED
* Output : None
* Return : None
* Attention : Modify last time 18/09/2023
*********************************************************************
**********/
void alternateLED(unsigned int timeDelay)
{
static uint16_t cnt=0, stateOfLED;
switch(stateOfLED)
{
case LED_STATE1:
digitalWrite(LED1_PIN,LOW);
digitalWrite(LED2_PIN,HIGH);
digitalWrite(LED3_PIN,LOW);
delay(1);
cnt++;
if(cnt==timeDelay)
{
cnt=0;
stateOfLED = LED_STATE2;
}
break;
case LED_STATE2:
digitalWrite(LED1_PIN,HIGH);
digitalWrite(LED2_PIN,LOW);
digitalWrite(LED3_PIN,HIGH);
delay(1);
cnt++;
if(cnt==timeDelay)
{
cnt=0;
stateOfLED = LED_STATE1;
}
break; 
}
}
