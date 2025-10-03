/*
* controlLED.h
* Purpose: 
* Created on: Sept 18, 2023
* Author: Tran Ngoc Viet
* Note(s): Belong to School of Biomedical Engineering - International University
 - Vietnam National University, HCMC
*/
#ifndef CONTROL_H__ 
#define CONTROL_H__
#include <Arduino.h>
// define macro
//#define LED1_PIN 18 //static int ledPin = 18;
//#define LED2_PIN 19
//#define LED3_PIN 21
//// function prototype
//void setupModeLED(void);
//void blinkLED(unsigned int t);
//void alternateLED(unsigned int t);
// Define macro
#define LED1_PIN 18
#define LED2_PIN 19
#define LED3_PIN 21
#define BUTTON1_PIN 26
#define CHECK_BUTTON 0
#define BLINK_LED 1
#define ALTERNATE_LED 2
#define LED_STATE1 0
#define LED_STATE2 1
// Function prototype
void delay_ms(uint16_t timeDelay);
void setupModeLED(void);
void alternateLED(unsigned int timeDelay);
void blinkingLED(unsigned int timeDelay);
#endif