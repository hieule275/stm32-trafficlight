/*
 * button.c
 *
 *  Created on: Oct 4, 2025
 *      Author: Windows
 */

#include "button.h"

int keyreg0=NORMAL_STATE;
int keyreg1=NORMAL_STATE;
int keyreg2=NORMAL_STATE;//chống rung 3 lần
int keyreg3=NORMAL_STATE;//trạng thái ổn định trc đó
int timerforkeypress1=50;//0.5s
int keyreg00=NORMAL_STATE;
int keyreg11=NORMAL_STATE;
int keyreg22=NORMAL_STATE;//chống rung 3 lần
int keyreg33=NORMAL_STATE;//trạng thái ổn định trc đó
int timerforkeypress2=50;//0.5s
int keyreg000=NORMAL_STATE;
int keyreg111=NORMAL_STATE;
int keyreg222=NORMAL_STATE;//chống rung 3 lần
int keyreg333=NORMAL_STATE;//trạng thái ổn định trc đó
int timerforkeypress3=50;//0.5s
int button1_flag=0;
int button2_flag=0;
int button3_flag=0;
int isButton1Pressed()
{
	if(button1_flag==1)
	{
		button1_flag=0;
		return 1;
	}
	return 0;
}
int isButton2Pressed()
{
	if(button2_flag==1)
	{
		button2_flag=0;
		return 1;
	}
	return 0;
}
int isButton3Pressed()
{
	if(button3_flag==1)
	{
		button3_flag=0;
		return 1;
	}
	return 0;
}
void subkeyprocess1()
{
	button1_flag=1;
}
void subkeyprocess2()
{
	button2_flag=1;
}
void subkeyprocess3()
{
	button3_flag=1;
}
void getKeyInput1()
{
	keyreg0=keyreg1;
	keyreg1=keyreg2;
	keyreg2=HAL_GPIO_ReadPin(sw0_GPIO_Port, sw0_Pin);
	if(keyreg0==keyreg1&&keyreg1==keyreg2)
	{
		if(keyreg3!=keyreg2)//trường hợp nhấn thả
		{
			keyreg3=keyreg2;
			if(keyreg2==PRESSED_STATE)
			{
				subkeyprocess1();
				timerforkeypress1=50;
			}
		}
		else
		{
			timerforkeypress1--;
			if(timerforkeypress1==0)
			{
				if(keyreg2==PRESSED_STATE){
				subkeyprocess1();}
				timerforkeypress1=50;
			}
		}//trường hợp nhấn đè
	}
}

void getKeyInput2()
{
	keyreg00=keyreg11;
	keyreg11=keyreg22;
	keyreg22=HAL_GPIO_ReadPin(sw1_GPIO_Port, sw1_Pin);
	if(keyreg00==keyreg11&&keyreg11==keyreg22)
	{
		if(keyreg33!=keyreg22)//trường hợp nhấn thả
		{
			keyreg33=keyreg22;
			if(keyreg22==PRESSED_STATE)
			{
				subkeyprocess2();
				timerforkeypress2=50;
			}
		}
		else
		{
			timerforkeypress2--;
			if(timerforkeypress2==0)
			{
				if(keyreg22==PRESSED_STATE){
				subkeyprocess2();}
				timerforkeypress2=50;
			}
		}//trường hợp nhấn đè
	}
}
void getKeyInput3()
{
	keyreg000=keyreg111;
	keyreg111=keyreg222;
	keyreg222=HAL_GPIO_ReadPin(sw2_GPIO_Port, sw2_Pin);
	if(keyreg000==keyreg111&&keyreg111==keyreg222)
	{
		if(keyreg333!=keyreg222)//trường hợp nhấn thả
		{
			keyreg333=keyreg222;
			if(keyreg222==PRESSED_STATE)
			{
				subkeyprocess3();
				timerforkeypress3=50;
			}
		}
		else
		{
			timerforkeypress3--;
			if(timerforkeypress3==0)
			{
				if(keyreg222==PRESSED_STATE){
				subkeyprocess3();}
				timerforkeypress3=50;
			}
		}//trường hợp nhấn đè
	}
}
