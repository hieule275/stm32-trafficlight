/*
 * button.h
 *
 *  Created on: Oct 4, 2025
 *      Author: Windows
 */

#ifndef INC_BUTTON_H_
#define INC_BUTTON_H_
#define NORMAL_STATE GPIO_PIN_SET
#define PRESSED_STATE GPIO_PIN_RESET
#include "main.h"
int isButton1Pressed();
int isButton2Pressed();
int isButton3Pressed();
void getKeyInput1();
void getKeyInput2();
void getKeyInput3();
#endif /* INC_BUTTON_H_ */
