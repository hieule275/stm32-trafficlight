/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.c
  * @brief          : Main program body
  ******************************************************************************
  * @attention
  *
  * <h2><center>&copy; Copyright (c) 2025 STMicroelectronics.
  * All rights reserved.</center></h2>
  *
  * This software component is licensed by ST under BSD 3-Clause license,
  * the "License"; You may not use this file except in compliance with the
  * License. You may obtain a copy of the License at:
  *                        opensource.org/licenses/BSD-3-Clause
  *
  ******************************************************************************
  */
/* USER CODE END Header */
/* Includes ------------------------------------------------------------------*/
#include "main.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Private typedef -----------------------------------------------------------*/
/* USER CODE BEGIN PTD */

/* USER CODE END PTD */

/* Private define ------------------------------------------------------------*/
/* USER CODE BEGIN PD */
/* USER CODE END PD */

/* Private macro -------------------------------------------------------------*/
/* USER CODE BEGIN PM */

/* USER CODE END PM */

/* Private variables ---------------------------------------------------------*/
TIM_HandleTypeDef htim2;

/* USER CODE BEGIN PV */

/* USER CODE END PV */

/* Private function prototypes -----------------------------------------------*/
void SystemClock_Config(void);
static void MX_GPIO_Init(void);
static void MX_TIM2_Init(void);
/* USER CODE BEGIN PFP */

/* USER CODE END PFP */

/* Private user code ---------------------------------------------------------*/
/* USER CODE BEGIN 0 */
int timer0_counter = 0;
 int timer0_flag = 0;
 int timer1_counter = 0;
  int timer1_flag = 0;
  int timer2_counter = 0;
    int timer2_flag = 0;
    int timer3_counter = 0;
    int timer3_flag = 0;
    int timer4_counter = 0;
        int timer4_flag = 0;
    int timer11_counter = 0;
      int timer11_flag = 0;
 int TIMER_CYCLE = 10;
 void setTimer0(int duration){
 timer0_counter = duration /TIMER_CYCLE;
 timer0_flag = 0;
 }
 void setTimer1(int duration){
  timer1_counter = duration /TIMER_CYCLE;
  timer1_flag = 0;
  }
 void setTimer2(int duration){
   timer2_counter = duration /TIMER_CYCLE;
   timer2_flag = 0;
   }
 void setTimer3(int duration){
    timer3_counter = duration /TIMER_CYCLE;
    timer3_flag = 0;
    }
 void setTimer4(int duration){
     timer4_counter = duration /TIMER_CYCLE;
     timer4_flag = 0;
     }
 void setTimer11(int duration){
   timer11_counter = duration /TIMER_CYCLE;
   timer11_flag = 0;
   }
 void timer_run(){
 if(timer0_counter > 0){
 timer0_counter--;
 if(timer0_counter == 0) timer0_flag = 1;
  }
  }
 void timer_run1(){
	 if(timer1_counter > 0){
	   timer1_counter--;
	   if(timer1_counter == 0) timer1_flag = 1;
	    }
 }
 void timer_run2(){
 	 if(timer2_counter > 0){
 	   timer2_counter--;
 	   if(timer2_counter == 0) timer2_flag = 1;
 	    }
  }
 void timer_run3(){
  	 if(timer3_counter > 0){
  	   timer3_counter--;
  	   if(timer3_counter == 0) timer3_flag = 1;
  	    }
   }
 void timer_run4(){
   	 if(timer4_counter > 0){
   	   timer4_counter--;
   	   if(timer4_counter == 0) timer4_flag = 1;
   	    }
    }
 void timer_run11(){
 	 if(timer11_counter > 0){
 	   timer11_counter--;
 	   if(timer11_counter == 0) timer11_flag = 1;
 	    }
  }
/* USER CODE END 0 */
 int modenum=0;
  int time2display=0;
  int time2displayh=0;
  int time2=0;
  int time4display=0;
  int time4displayh=0;
  int time4=0;
  int time3display=0;
  int time3displayh=0;
  int time3=0;
  void display7SEG(int num)
                {
              	  if(num==0)
              	  {
              		  HAL_GPIO_WritePin(a_GPIO_Port, a_Pin, RESET);
              		  HAL_GPIO_WritePin(b_GPIO_Port, b_Pin, RESET);
              		  HAL_GPIO_WritePin(c_GPIO_Port, c_Pin, RESET);
              		  HAL_GPIO_WritePin(d_GPIO_Port, d_Pin, RESET);
              		  HAL_GPIO_WritePin(e_GPIO_Port, e_Pin, RESET);
              		  HAL_GPIO_WritePin(f_GPIO_Port, f_Pin, RESET);
              		  HAL_GPIO_WritePin(g_GPIO_Port, g_Pin, SET);
              	  }
              	  if(num==1)
              	  	  {
              	  		  HAL_GPIO_WritePin(a_GPIO_Port, a_Pin, SET);
              	  		  HAL_GPIO_WritePin(b_GPIO_Port, b_Pin, RESET);
              	  		  HAL_GPIO_WritePin(c_GPIO_Port, c_Pin, RESET);
              	  		  HAL_GPIO_WritePin(d_GPIO_Port, d_Pin, SET);
              	  		  HAL_GPIO_WritePin(e_GPIO_Port, e_Pin, SET);
              	  		  HAL_GPIO_WritePin(f_GPIO_Port, f_Pin, SET);
              	  		  HAL_GPIO_WritePin(g_GPIO_Port, g_Pin, SET);
              	  	  }
              	  if(num==2)
              	  	  	  {
              	  	  		  HAL_GPIO_WritePin(a_GPIO_Port, a_Pin, RESET);
              	  	  		  HAL_GPIO_WritePin(b_GPIO_Port, b_Pin, RESET);
              	  	  		  HAL_GPIO_WritePin(c_GPIO_Port, c_Pin, SET);
              	  	  		  HAL_GPIO_WritePin(d_GPIO_Port, d_Pin, RESET);
              	  	  		  HAL_GPIO_WritePin(e_GPIO_Port, e_Pin, RESET);
              	  	  		  HAL_GPIO_WritePin(f_GPIO_Port, f_Pin, SET);
              	  	  		  HAL_GPIO_WritePin(g_GPIO_Port, g_Pin, RESET);
              	  	  	  }
              	  if(num==3)
              	  	  	  	  {
              	  	  	  	HAL_GPIO_WritePin(a_GPIO_Port, a_Pin, RESET);
              	  	  	  	HAL_GPIO_WritePin(b_GPIO_Port, b_Pin, RESET);
              	  	  	  	HAL_GPIO_WritePin(c_GPIO_Port, c_Pin, RESET);
              	  	  	  	HAL_GPIO_WritePin(d_GPIO_Port, d_Pin, RESET);
              	  	  	      HAL_GPIO_WritePin(e_GPIO_Port, e_Pin, SET);
              	  	  	  	HAL_GPIO_WritePin(f_GPIO_Port, f_Pin, SET);
              	  	  	  	HAL_GPIO_WritePin(g_GPIO_Port, g_Pin, RESET);
              	  	  	  	  }
              	  if(num==4)
              	  	  	  	  	  {
              	  	  	  	 HAL_GPIO_WritePin(a_GPIO_Port, a_Pin, SET);
              	  	  	  	 HAL_GPIO_WritePin(b_GPIO_Port, b_Pin, RESET);
              	  	  	  	 HAL_GPIO_WritePin(c_GPIO_Port, c_Pin, RESET);
              	  	  	  	 HAL_GPIO_WritePin(d_GPIO_Port, d_Pin, SET);
              	  	  	  	 HAL_GPIO_WritePin(e_GPIO_Port, e_Pin, SET);
              	  	  	  	 HAL_GPIO_WritePin(f_GPIO_Port, f_Pin, RESET);
              	  	  	  	 HAL_GPIO_WritePin(g_GPIO_Port, g_Pin, RESET);
              	  	  	  	  	  }
              	  if(num==5)
              	  	  	  	  	  {
              	  	  	  	 HAL_GPIO_WritePin(a_GPIO_Port, a_Pin, RESET);
              	  	  	  	 HAL_GPIO_WritePin(b_GPIO_Port, b_Pin, SET);
              	  	  	  	 HAL_GPIO_WritePin(c_GPIO_Port, c_Pin, RESET);
              	  	  	  	 HAL_GPIO_WritePin(d_GPIO_Port, d_Pin, RESET);
              	  	  	  	 HAL_GPIO_WritePin(e_GPIO_Port, e_Pin, SET);
              	  	  	  	 HAL_GPIO_WritePin(f_GPIO_Port, f_Pin, RESET);
              	  	  	  	 HAL_GPIO_WritePin(g_GPIO_Port, g_Pin, RESET);
              	  	  	  	  	  }
              	  if(num==6)
              	  	  	  	  	  {
              	  	  	  	 HAL_GPIO_WritePin(a_GPIO_Port, a_Pin, RESET);
              	  	  	  	 HAL_GPIO_WritePin(b_GPIO_Port, b_Pin, SET);
              	  	  	  	 HAL_GPIO_WritePin(c_GPIO_Port, c_Pin, RESET);
              	  	  	  	 HAL_GPIO_WritePin(d_GPIO_Port, d_Pin, RESET);
              	  	  	  	 HAL_GPIO_WritePin(e_GPIO_Port, e_Pin, RESET);
              	  	  	  	 HAL_GPIO_WritePin(f_GPIO_Port, f_Pin, RESET);
              	  	  	  	 HAL_GPIO_WritePin(g_GPIO_Port, g_Pin, RESET);
              	  	  	  	  	  }
              	  if(num==7)
              	  	  	  	  	  {
              	  	  	  	 HAL_GPIO_WritePin(a_GPIO_Port, a_Pin, RESET);
              	  	  	  	 HAL_GPIO_WritePin(b_GPIO_Port, b_Pin, RESET);
              	  	  	  	 HAL_GPIO_WritePin(c_GPIO_Port, c_Pin, RESET);
              	  	  	  	 HAL_GPIO_WritePin(d_GPIO_Port, d_Pin, SET);
              	  	  	  	 HAL_GPIO_WritePin(e_GPIO_Port, e_Pin, SET);
              	  	  	  	 HAL_GPIO_WritePin(f_GPIO_Port, f_Pin, SET);
              	  	  	  	 HAL_GPIO_WritePin(g_GPIO_Port, g_Pin, SET);
              	  	  	  	  	  }
              	  if(num==8)
              	  	  	  	  	  {
              	  	  	  	 HAL_GPIO_WritePin(a_GPIO_Port, a_Pin, RESET);
              	  	  	  	 HAL_GPIO_WritePin(b_GPIO_Port, b_Pin, RESET);
              	  	  	  	 HAL_GPIO_WritePin(c_GPIO_Port, c_Pin, RESET);
              	  	  	  	 HAL_GPIO_WritePin(d_GPIO_Port, d_Pin, RESET);
              	  	  	  	 HAL_GPIO_WritePin(e_GPIO_Port, e_Pin, RESET);
              	  	  	  	 HAL_GPIO_WritePin(f_GPIO_Port, f_Pin, RESET);
              	  	  	  	 HAL_GPIO_WritePin(g_GPIO_Port, g_Pin, RESET);
              	  	  	  	  	  }
              	  if(num==9)
              	  	  	  	  	  {
              	  	  	  	 HAL_GPIO_WritePin(a_GPIO_Port, a_Pin, RESET);
              	  	  	  	 HAL_GPIO_WritePin(b_GPIO_Port, b_Pin, RESET);
              	  	  	  	 HAL_GPIO_WritePin(c_GPIO_Port, c_Pin, RESET);
              	  	  	  	 HAL_GPIO_WritePin(d_GPIO_Port, d_Pin, RESET);
              	  	  	  	 HAL_GPIO_WritePin(e_GPIO_Port, e_Pin, SET);
              	  	  	  	 HAL_GPIO_WritePin(f_GPIO_Port, f_Pin, RESET);
              	  	  	  	 HAL_GPIO_WritePin(g_GPIO_Port, g_Pin, RESET);
              	  	  	  	  	  }
                }
      void display7SEG_H(int num)
        {
            if(num==0)
            {
                HAL_GPIO_WritePin(a_h_GPIO_Port, a_h_Pin, RESET);
                HAL_GPIO_WritePin(b_h_GPIO_Port, b_h_Pin, RESET);
                HAL_GPIO_WritePin(c_h_GPIO_Port, c_h_Pin, RESET);
                HAL_GPIO_WritePin(d_h_GPIO_Port, d_h_Pin, RESET);
                HAL_GPIO_WritePin(e_h_GPIO_Port, e_h_Pin, RESET);
                HAL_GPIO_WritePin(f_h_GPIO_Port, f_h_Pin, RESET);
                HAL_GPIO_WritePin(g_h_GPIO_Port, g_h_Pin, SET);
            }
            if(num==1)
            {
                HAL_GPIO_WritePin(a_h_GPIO_Port, a_h_Pin, SET);
                HAL_GPIO_WritePin(b_h_GPIO_Port, b_h_Pin, RESET);
                HAL_GPIO_WritePin(c_h_GPIO_Port, c_h_Pin, RESET);
                HAL_GPIO_WritePin(d_h_GPIO_Port, d_h_Pin, SET);
                HAL_GPIO_WritePin(e_h_GPIO_Port, e_h_Pin, SET);
                HAL_GPIO_WritePin(f_h_GPIO_Port, f_h_Pin, SET);
                HAL_GPIO_WritePin(g_h_GPIO_Port, g_h_Pin, SET);
            }
            if(num==2)
            {
                HAL_GPIO_WritePin(a_h_GPIO_Port, a_h_Pin, RESET);
                HAL_GPIO_WritePin(b_h_GPIO_Port, b_h_Pin, RESET);
                HAL_GPIO_WritePin(c_h_GPIO_Port, c_h_Pin, SET);
                HAL_GPIO_WritePin(d_h_GPIO_Port, d_h_Pin, RESET);
                HAL_GPIO_WritePin(e_h_GPIO_Port, e_h_Pin, RESET);
                HAL_GPIO_WritePin(f_h_GPIO_Port, f_h_Pin, SET);
                HAL_GPIO_WritePin(g_h_GPIO_Port, g_h_Pin, RESET);
            }
            if(num==3)
            {
                HAL_GPIO_WritePin(a_h_GPIO_Port, a_h_Pin, RESET);
                HAL_GPIO_WritePin(b_h_GPIO_Port, b_h_Pin, RESET);
                HAL_GPIO_WritePin(c_h_GPIO_Port, c_h_Pin, RESET);
                HAL_GPIO_WritePin(d_h_GPIO_Port, d_h_Pin, RESET);
                HAL_GPIO_WritePin(e_h_GPIO_Port, e_h_Pin, SET);
                HAL_GPIO_WritePin(f_h_GPIO_Port, f_h_Pin, SET);
                HAL_GPIO_WritePin(g_h_GPIO_Port, g_h_Pin, RESET);
            }
            if(num==4)
            {
                HAL_GPIO_WritePin(a_h_GPIO_Port, a_h_Pin, SET);
                HAL_GPIO_WritePin(b_h_GPIO_Port, b_h_Pin, RESET);
                HAL_GPIO_WritePin(c_h_GPIO_Port, c_h_Pin, RESET);
                HAL_GPIO_WritePin(d_h_GPIO_Port, d_h_Pin, SET);
                HAL_GPIO_WritePin(e_h_GPIO_Port, e_h_Pin, SET);
                HAL_GPIO_WritePin(f_h_GPIO_Port, f_h_Pin, RESET);
                HAL_GPIO_WritePin(g_h_GPIO_Port, g_h_Pin, RESET);
            }
            if(num==5)
            {
                HAL_GPIO_WritePin(a_h_GPIO_Port, a_h_Pin, RESET);
                HAL_GPIO_WritePin(b_h_GPIO_Port, b_h_Pin, SET);
                HAL_GPIO_WritePin(c_h_GPIO_Port, c_h_Pin, RESET);
                HAL_GPIO_WritePin(d_h_GPIO_Port, d_h_Pin, RESET);
                HAL_GPIO_WritePin(e_h_GPIO_Port, e_h_Pin, SET);
                HAL_GPIO_WritePin(f_h_GPIO_Port, f_h_Pin, RESET);
                HAL_GPIO_WritePin(g_h_GPIO_Port, g_h_Pin, RESET);
            }
            if(num==6)
            {
                HAL_GPIO_WritePin(a_h_GPIO_Port, a_h_Pin, RESET);
                HAL_GPIO_WritePin(b_h_GPIO_Port, b_h_Pin, SET);
                HAL_GPIO_WritePin(c_h_GPIO_Port, c_h_Pin, RESET);
                HAL_GPIO_WritePin(d_h_GPIO_Port, d_h_Pin, RESET);
                HAL_GPIO_WritePin(e_h_GPIO_Port, e_h_Pin, RESET);
                HAL_GPIO_WritePin(f_h_GPIO_Port, f_h_Pin, RESET);
                HAL_GPIO_WritePin(g_h_GPIO_Port, g_h_Pin, RESET);
            }
            if(num==7)
            {
                HAL_GPIO_WritePin(a_h_GPIO_Port, a_h_Pin, RESET);
                HAL_GPIO_WritePin(b_h_GPIO_Port, b_h_Pin, RESET);
                HAL_GPIO_WritePin(c_h_GPIO_Port, c_h_Pin, RESET);
                HAL_GPIO_WritePin(d_h_GPIO_Port, d_h_Pin, SET);
                HAL_GPIO_WritePin(e_h_GPIO_Port, e_h_Pin, SET);
                HAL_GPIO_WritePin(f_h_GPIO_Port, f_h_Pin, SET);
                HAL_GPIO_WritePin(g_h_GPIO_Port, g_h_Pin, SET);
            }
            if(num==8)
            {
                HAL_GPIO_WritePin(a_h_GPIO_Port, a_h_Pin, RESET);
                HAL_GPIO_WritePin(b_h_GPIO_Port, b_h_Pin, RESET);
                HAL_GPIO_WritePin(c_h_GPIO_Port, c_h_Pin, RESET);
                HAL_GPIO_WritePin(d_h_GPIO_Port, d_h_Pin, RESET);
                HAL_GPIO_WritePin(e_h_GPIO_Port, e_h_Pin, RESET);
                HAL_GPIO_WritePin(f_h_GPIO_Port, f_h_Pin, RESET);
                HAL_GPIO_WritePin(g_h_GPIO_Port, g_h_Pin, RESET);
            }
            if(num==9)
            {
                HAL_GPIO_WritePin(a_h_GPIO_Port, a_h_Pin, RESET);
                HAL_GPIO_WritePin(b_h_GPIO_Port, b_h_Pin, RESET);
                HAL_GPIO_WritePin(c_h_GPIO_Port, c_h_Pin, RESET);
                HAL_GPIO_WritePin(d_h_GPIO_Port, d_h_Pin, RESET);
                HAL_GPIO_WritePin(e_h_GPIO_Port, e_h_Pin, SET);
                HAL_GPIO_WritePin(f_h_GPIO_Port, f_h_Pin, RESET);
                HAL_GPIO_WritePin(g_h_GPIO_Port, g_h_Pin, RESET);
            }
        }

     void update7SEG(int index,int value){
    	 int a=value/10;
    	 int b=value%10;

         if(index==0){
         //Display the first 7SEG with led_buffer[0]
        	            HAL_GPIO_WritePin(en0_GPIO_Port,en0_Pin, RESET);
        	     		HAL_GPIO_WritePin(en1_GPIO_Port,en1_Pin, SET);
        	     		display7SEG(a);}
         else if(index==1){
         //Display the second 7SEG with led_buffer[1]
        	                    HAL_GPIO_WritePin(en0_GPIO_Port,en0_Pin, SET);
        	     	    		HAL_GPIO_WritePin(en1_GPIO_Port,en1_Pin, RESET);
        	     	    		display7SEG(b);}
         else if(index==2){
               //Display the first 7SEG with led_buffer[0]
              	            HAL_GPIO_WritePin(en2_GPIO_Port,en2_Pin, RESET);
              	     		HAL_GPIO_WritePin(en3_GPIO_Port,en3_Pin, SET);
              	     		display7SEG_H(a);}
               else if(index==3){
               //Display the second 7SEG with led_buffer[1]
              	                    HAL_GPIO_WritePin(en2_GPIO_Port,en2_Pin, SET);
              	     	    		HAL_GPIO_WritePin(en3_GPIO_Port,en3_Pin, RESET);
              	     	    		display7SEG_H(b);}
         }
/**
  * @brief  The application entry point.
  * @retval int
  */
int main(void)
{
  /* USER CODE BEGIN 1 */

  /* USER CODE END 1 */

  /* MCU Configuration--------------------------------------------------------*/

  /* Reset of all peripherals, Initializes the Flash interface and the Systick. */
  HAL_Init();

  /* USER CODE BEGIN Init */

  /* USER CODE END Init */

  /* Configure the system clock */
  SystemClock_Config();

  /* USER CODE BEGIN SysInit */

  /* USER CODE END SysInit */

  /* Initialize all configured peripherals */
  MX_GPIO_Init();
  MX_TIM2_Init();
  /* USER CODE BEGIN 2 */
  HAL_TIM_Base_Start_IT(&htim2);
  /* USER CODE END 2 */

  /* Infinite loop */
  /* USER CODE BEGIN WHILE */
  enum{STATE_RED,STATE_GREEN,STATE_YELLOW} state;
  enum{STATE_GREENH,STATE_YELLOWH,STATE_REDH} state1;
int index2=2;
int index4=2;
int index3=2;
setTimer2(/*100*/500);
setTimer1(/*1000*/250);
setTimer3(/*1000*/500);
setTimer4(500);

int seg_index = 0;
int seg_index2=2;
int seg_index4 = 0;
int seg_index44=2;
int seg_index3 = 0;
int seg_index33=2;
//modenum=1;
  while (1)
  {
    /* USER CODE END WHILE */
	  if(isButton1Pressed()==1)
	  	  	  {
	  	  	  	modenum++;
	  	  	  	if(modenum>4){modenum=1;}
	  	  	  	if(modenum>=2 && modenum<=4)
	  	  	  	{
	  	  	  	HAL_GPIO_WritePin(LED_GREEN_GPIO_Port, LED_GREEN_Pin,SET);
	  	  	  	HAL_GPIO_WritePin(LED_YELLOW_GPIO_Port, LED_YELLOW_Pin,SET);
	  	  	    HAL_GPIO_WritePin(LED_RED_GPIO_Port, LED_RED_Pin,SET);
	  	  	    HAL_GPIO_WritePin(LED_GREENH_GPIO_Port, LED_GREENH_Pin,SET);
	  	  	    HAL_GPIO_WritePin(LED_YELLOWH_GPIO_Port, LED_YELLOWH_Pin,SET);
	  	  	    HAL_GPIO_WritePin(LED_REDH_GPIO_Port, LED_REDH_Pin,SET);
	  	  	  	}
	  	  	  }
	  	  	  if(modenum==2)
	  	  	  {

	  	  		if(isButton2Pressed()==1)
	  	  			  	  	  		  	  			  {
	  	  			  	  	  		  	  				  time2++;
	  	  			  	  	  		  	  				  if(time2>10){time2=1;}
	  	  			  	  	  		  	  			  }

	  	  		  if(timer2_flag == 1){

	  	  	  		  	  	          /*update7SEG(index2, time2);
	  	  	  		  	  	          index2++;
	  	  	  		  	  			  if(index2>3){index2=2;}*/
	  	  	  		  	  			  /*if(isButton2Pressed()==1)
	  	  	  		  	  			  {
	  	  	  		  	  				  time2++;
	  	  	  		  	  				  if(time2>10){time2=1;}
	  	  	  		  	  			  }*/
	  	  	  		  	  	if (index2 == 2) {
	  	  	  		  	  		  		  		  update7SEG(2, time2); // hàng chục
	  	  	  		  	  		  		  		  index2 = 3;
	  	  	  		  	  		  		  		  } else {
	  	  	  		  	  		  		  		  update7SEG(3, time2); // hàng đơn vị
	  	  	  		  	  		  		  		  index2 = 2;
	  	  	  		  	  		  		  }
	  	  	  		  	  		  	  setTimer2(500);
	  	  	  		  	  		  	  	  	  }
	  	  	  }
	  	  	if(modenum==3)
	  	  		  	  {
	  	  		  	  	if(timer3_flag == 1){

	  	  		  	  		  	  	          update7SEG(index3, time3);
	  	  		  	  		  	  	          index3++;
	  	  		  	  		  	  			  if(index3>3){index3=2;}
	  	  		  	  		  	  			  if(isButton2Pressed()==1)
	  	  		  	  		  	  			  {
	  	  		  	  		  	  				  time3++;
	  	  		  	  		  	  				  if(time3>10){time3=1;}
	  	  		  	  		  	  			  }
	  	  		  	  		  	  		  	  setTimer3(500);
	  	  		  	  		  	  		  	  	  	  }
	  	  		  	  }
	  	  if(modenum==4)
	  	  {
	  	  	if(timer4_flag == 1){

	  	  		  		  	  	          update7SEG(index4, time4);
	  	  		  		  	  	          index4++;
	  	  		  		  	  			  if(index4>3){index4=2;}
	  	  		  		  	  			  if(isButton2Pressed()==1)
	  	  		  		  	  			  {
	  	  		  		  	  				  time4++;
	  	  		  		  	  				  if(time4>10){time4=1;}
	  	  		  		  	  			  }
	  	  		  		  	  		  	  setTimer4(500);
	  	  		  		  	  		  	  	  	  }
	  	  }
	  	  	  if(isButton3Pressed()==1)
	  	  	  	{
	  	  	  		time2display=time2;//for time display
	  	  	  		time2displayh=time2;
	  	  	  		time3display=time3;
	  	  	  		time3displayh=time3;
	  	  	  		time4display=time4;
	  	  	  		time4displayh=time4;
	  	  	  	}
	  	  	  if(modenum==1)
	  	  	  {
	  	  		  if (timer1_flag == 1) {
	  	  		  	  	          if (state==STATE_RED && time2display > 0) {
	  	  		  	  	              HAL_GPIO_TogglePin(LED_RED_GPIO_Port, LED_RED_Pin);
	  	  		  	  	              HAL_GPIO_WritePin(LED_GREEN_GPIO_Port, LED_GREEN_Pin,SET);
	  	  		  	  	              HAL_GPIO_WritePin(LED_YELLOW_GPIO_Port, LED_YELLOW_Pin,SET);
	  	  		  	  	          }
	  	  		  	  	          else if (state==STATE_GREEN && time4display > 0)
	  	  		  	  	          {
	  	  		  	  	        	HAL_GPIO_TogglePin(LED_GREEN_GPIO_Port, LED_GREEN_Pin);
	  	  		  	  	        	HAL_GPIO_WritePin(LED_RED_GPIO_Port, LED_RED_Pin,SET);
	  	  		  	  	            HAL_GPIO_WritePin(LED_YELLOW_GPIO_Port, LED_YELLOW_Pin,SET);
	  	  		  	  	          }
	  	  		  	  	    else if (state==STATE_YELLOW && time3display > 0)
	  	  		  	  	    	{
	  	  		  	  	    	  	HAL_GPIO_TogglePin(LED_YELLOW_GPIO_Port, LED_YELLOW_Pin);
	  	  		  	  	    	  	HAL_GPIO_WritePin(LED_RED_GPIO_Port, LED_RED_Pin,SET);
	  	  		  	  	    	    HAL_GPIO_WritePin(LED_GREEN_GPIO_Port, LED_GREEN_Pin,SET);
	  	  		  	  	    	  		  	  	          }
	  	  		  	  	  if (state1==STATE_GREENH && time4displayh > 0) {
	  	  		  	  	HAL_GPIO_TogglePin(LED_GREENH_GPIO_Port, LED_GREENH_Pin);
	  	  		  	    HAL_GPIO_WritePin(LED_REDH_GPIO_Port, LED_REDH_Pin,SET);
	  	  		  	  	HAL_GPIO_WritePin(LED_YELLOWH_GPIO_Port, LED_YELLOWH_Pin,SET);
	  	  		  	  	  	  	  		  	  	          }
	  	  		  	  else if (state1==STATE_YELLOWH && time3displayh > 0)
	  	  		  	  	  	  	  		  	  	          {
	  	  		  	HAL_GPIO_TogglePin(LED_YELLOWH_GPIO_Port, LED_YELLOWH_Pin);
	  	  		  	HAL_GPIO_WritePin(LED_REDH_GPIO_Port, LED_REDH_Pin,SET);
	  	  		  	HAL_GPIO_WritePin(LED_GREENH_GPIO_Port, LED_GREENH_Pin,SET);
	  	  		  	  	  	  	  		  	  	          }
	  	  		  	  else if (state1==STATE_REDH && time2displayh > 0)
	  	  		  	  	  	  	  		  	  	    	{
	  	  		  	HAL_GPIO_TogglePin(LED_REDH_GPIO_Port, LED_REDH_Pin);
	  	  		    HAL_GPIO_WritePin(LED_GREENH_GPIO_Port, LED_GREENH_Pin,SET);
	  	  		  	HAL_GPIO_WritePin(LED_YELLOWH_GPIO_Port, LED_YELLOWH_Pin,SET);
	  	  		  	  	  	  	  		  	  	    	  		  	  	          }
	  	  		  	  	          setTimer1(250);
	  	  		  	  	      }

	  	  		  if (timer3_flag == 1) {
	  	  if(state==STATE_RED&&time2display>0){
	  	  		  	  	  	            if (seg_index == 0) {
	  	  		  	  	  	                        update7SEG(0, time2display); // hàng chục
	  	  		  	  	  	                        seg_index = 1;
	  	  		  	  	  	                    } else {
	  	  		  	  	  	                        update7SEG(1, time2display); // hàng đơn vị
	  	  		  	  	  	                        seg_index = 0;
	  	  		  	  	  	                    }
	  	  }

	  	  else if(state==STATE_GREEN&&time4display>0)
	  	  {
	  	  	 if (seg_index4 == 0) {
	  	  			  	  	  	                        update7SEG(0, time4display); // hàng chục
	  	  			  	  	  	                        seg_index4 = 1;
	  	  			  	  	  	                    } else {
	  	  			  	  	  	                        update7SEG(1, time4display); // hàng đơn vị
	  	  			  	  	  	                        seg_index4 = 0;
	  	  			  	  	  	                    }
	  	  }

	  	  else if(state==STATE_YELLOW&&time3display>0)
	  	  	  {
	  	  	  	 if (seg_index3 == 0) {
	  	  	  			  	  	  	                        update7SEG(0, time3display); // hàng chục
	  	  	  			  	  	  	                        seg_index3 = 1;
	  	  	  			  	  	  	                    } else {
	  	  	  			  	  	  	                        update7SEG(1, time3display); // hàng đơn vị
	  	  	  			  	  	  	                        seg_index3 = 0;
	  	  	  			  	  	  	                    }
	  	  	  }
	  	if(state1==STATE_GREENH&&time4displayh>0){
	  		  	if (seg_index44 == 2) {
	  		  		  update7SEG(2, time4displayh); // hàng chục
	  		  		  seg_index44 = 3;
	  		  		  } else {
	  		  		  update7SEG(3, time4displayh); // hàng đơn vị
	  		  		  seg_index44 = 2;
	  		  }
	  		  	}
	  	if(state1==STATE_YELLOWH&&time3displayh>0){
	  	if (seg_index33 == 2) {
	  		  	update7SEG(2, time3displayh); // hàng chục
	  		  	seg_index33 = 3;
	  		  	} else {
	  		  	update7SEG(3, time3displayh); // hàng đơn vị
	  		  	seg_index33 = 2;
	  		  }
	  	}
	  	if(state1==STATE_REDH&&time2displayh>0){
	  		  	 if (seg_index2 == 2) {
	  		  		  	  	update7SEG(2, time2displayh); // hàng chục
	  		  		  	    seg_index2 = 3;
	  		  		  	  } else {
	  		  		  	  	update7SEG(3, time2displayh); // hàng đơn vị
	  		  		  	  	seg_index2 = 2;
	  		  		  	  	}
	  		  	}

	  	  		  	  	  	              setTimer3(500);
	  	  		  	  	  	          }

	  	  		  // Countdown mỗi 1s
	  	  	  if (timer2_flag == 1) {
	  	  		 	  if (state==STATE_RED&&time2display > 0) {
	  	  		 	  	  time2display--;
	  	  		              if (time2display < 1) {
	  	  		 	                state=STATE_GREEN;
	  	  		 	                time2display=time2;
	  	  		 	  	              }
	  	  		 	  	          }
	  	  		 	  else if (state==STATE_GREEN&&time4display > 0) {
	  	  		 	  	  time4display--;
	  	  		 	  	      if (time4display < 1) {
	  	  		 	  	       		state=STATE_YELLOW;
	  	  		 	  	       		time4display=time4;
	  	  		 	  	       		 	  	              }
	  	  		 	  	       		 	  	          }
	  	  		 	else if (state==STATE_YELLOW&&time3display > 0) {
	  	  		 		  		 	  	  time3display--;
	  	  		 		  		 	  	      if (time3display < 1) {
	  	  		 		  		 	  	       		state=STATE_RED;
	  	  		 		  		 	  	       		time3display=time3;
	  	  		 		  		 	  	       		 	  	              }
	  	  		 		  		 	  	       		 	  	          }

	  	  		 	if (state1==STATE_REDH&&time2displayh > 0) {
	  	  		 		  	  		 	  	  time2displayh--;
	  	  		 		  	  		              if (time2displayh < 1) {
	  	  		 		  	  		 	                state1=STATE_GREENH;
	  	  		 		  	  		 	                time2displayh=time2;
	  	  		 		  	  		 	  	              }
	  	  		 		  	  		 	  	          }
	  	  		 		  	  		 	  else if (state1==STATE_GREENH&&time4displayh > 0) {
	  	  		 		  	  		 	  	  time4displayh--;
	  	  		 		  	  		 	  	      if (time4displayh < 1) {
	  	  		 		  	  		 	  	       		state1=STATE_YELLOWH;
	  	  		 		  	  		 	  	       		time4displayh=time4;
	  	  		 		  	  		 	  	       		 	  	              }
	  	  		 		  	  		 	  	       		 	  	          }
	  	  		 		  	  		 	else if (state1==STATE_YELLOWH&&time3displayh > 0) {
	  	  		 		  	  		 		  		 	  	  time3displayh--;
	  	  		 		  	  		 		  		 	  	      if (time3displayh < 1) {
	  	  		 		  	  		 		  		 	  	       		state1=STATE_REDH;
	  	  		 		  	  		 		  		 	  	       		time3displayh=time3;
	  	  		 		  	  		 		  		 	  	       		 	  	              }
	  	  		 		  	  		 		  		 	  	       		 	  	          }
	  	  		 	  	          setTimer2(1000);
	  	  		 	  	      }
	  	  	  }
    /* USER CODE BEGIN 3 */
	  	  __WFI();
  }
  /* USER CODE END 3 */
}

/**
  * @brief System Clock Configuration
  * @retval None
  */
void SystemClock_Config(void)
{
  RCC_OscInitTypeDef RCC_OscInitStruct = {0};
  RCC_ClkInitTypeDef RCC_ClkInitStruct = {0};

  /** Initializes the RCC Oscillators according to the specified parameters
  * in the RCC_OscInitTypeDef structure.
  */
  RCC_OscInitStruct.OscillatorType = RCC_OSCILLATORTYPE_HSI;
  RCC_OscInitStruct.HSIState = RCC_HSI_ON;
  RCC_OscInitStruct.HSICalibrationValue = RCC_HSICALIBRATION_DEFAULT;
  RCC_OscInitStruct.PLL.PLLState = RCC_PLL_NONE;
  if (HAL_RCC_OscConfig(&RCC_OscInitStruct) != HAL_OK)
  {
    Error_Handler();
  }
  /** Initializes the CPU, AHB and APB buses clocks
  */
  RCC_ClkInitStruct.ClockType = RCC_CLOCKTYPE_HCLK|RCC_CLOCKTYPE_SYSCLK
                              |RCC_CLOCKTYPE_PCLK1|RCC_CLOCKTYPE_PCLK2;
  RCC_ClkInitStruct.SYSCLKSource = RCC_SYSCLKSOURCE_HSI;
  RCC_ClkInitStruct.AHBCLKDivider = RCC_SYSCLK_DIV1;
  RCC_ClkInitStruct.APB1CLKDivider = RCC_HCLK_DIV1;
  RCC_ClkInitStruct.APB2CLKDivider = RCC_HCLK_DIV1;

  if (HAL_RCC_ClockConfig(&RCC_ClkInitStruct, FLASH_LATENCY_0) != HAL_OK)
  {
    Error_Handler();
  }
}

/**
  * @brief TIM2 Initialization Function
  * @param None
  * @retval None
  */
static void MX_TIM2_Init(void)
{

  /* USER CODE BEGIN TIM2_Init 0 */

  /* USER CODE END TIM2_Init 0 */

  TIM_ClockConfigTypeDef sClockSourceConfig = {0};
  TIM_MasterConfigTypeDef sMasterConfig = {0};

  /* USER CODE BEGIN TIM2_Init 1 */

  /* USER CODE END TIM2_Init 1 */
  htim2.Instance = TIM2;
  htim2.Init.Prescaler = 7999;
  htim2.Init.CounterMode = TIM_COUNTERMODE_UP;
  htim2.Init.Period = 9;
  htim2.Init.ClockDivision = TIM_CLOCKDIVISION_DIV1;
  htim2.Init.AutoReloadPreload = TIM_AUTORELOAD_PRELOAD_DISABLE;
  if (HAL_TIM_Base_Init(&htim2) != HAL_OK)
  {
    Error_Handler();
  }
  sClockSourceConfig.ClockSource = TIM_CLOCKSOURCE_INTERNAL;
  if (HAL_TIM_ConfigClockSource(&htim2, &sClockSourceConfig) != HAL_OK)
  {
    Error_Handler();
  }
  sMasterConfig.MasterOutputTrigger = TIM_TRGO_RESET;
  sMasterConfig.MasterSlaveMode = TIM_MASTERSLAVEMODE_DISABLE;
  if (HAL_TIMEx_MasterConfigSynchronization(&htim2, &sMasterConfig) != HAL_OK)
  {
    Error_Handler();
  }
  /* USER CODE BEGIN TIM2_Init 2 */

  /* USER CODE END TIM2_Init 2 */

}

/**
  * @brief GPIO Initialization Function
  * @param None
  * @retval None
  */
static void MX_GPIO_Init(void)
{
  GPIO_InitTypeDef GPIO_InitStruct = {0};

  /* GPIO Ports Clock Enable */
  __HAL_RCC_GPIOA_CLK_ENABLE();
  __HAL_RCC_GPIOB_CLK_ENABLE();

  /*Configure GPIO pin Output Level */
  HAL_GPIO_WritePin(GPIOA, en0_Pin|en1_Pin|en2_Pin|en3_Pin
                          |LED_RED_Pin|LED_GREEN_Pin|LED_YELLOW_Pin|LED_REDH_Pin
                          |LED_GREENH_Pin|LED_YELLOWH_Pin, GPIO_PIN_RESET);

  /*Configure GPIO pin Output Level */
  HAL_GPIO_WritePin(GPIOB, a_Pin|b_Pin|c_Pin|d_h_Pin
                          |e_h_Pin|f_h_Pin|g_h_Pin|d_Pin
                          |e_Pin|f_Pin|g_Pin|a_h_Pin
                          |b_h_Pin|c_h_Pin, GPIO_PIN_RESET);

  /*Configure GPIO pins : en0_Pin en1_Pin en2_Pin en3_Pin
                           LED_RED_Pin LED_GREEN_Pin LED_YELLOW_Pin LED_REDH_Pin
                           LED_GREENH_Pin LED_YELLOWH_Pin */
  GPIO_InitStruct.Pin = en0_Pin|en1_Pin|en2_Pin|en3_Pin
                          |LED_RED_Pin|LED_GREEN_Pin|LED_YELLOW_Pin|LED_REDH_Pin
                          |LED_GREENH_Pin|LED_YELLOWH_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
  HAL_GPIO_Init(GPIOA, &GPIO_InitStruct);

  /*Configure GPIO pins : a_Pin b_Pin c_Pin d_h_Pin
                           e_h_Pin f_h_Pin g_h_Pin d_Pin
                           e_Pin f_Pin g_Pin a_h_Pin
                           b_h_Pin c_h_Pin */
  GPIO_InitStruct.Pin = a_Pin|b_Pin|c_Pin|d_h_Pin
                          |e_h_Pin|f_h_Pin|g_h_Pin|d_Pin
                          |e_Pin|f_Pin|g_Pin|a_h_Pin
                          |b_h_Pin|c_h_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_OUTPUT_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
  HAL_GPIO_Init(GPIOB, &GPIO_InitStruct);

  /*Configure GPIO pins : sw0_Pin sw1_Pin sw2_Pin */
  GPIO_InitStruct.Pin = sw0_Pin|sw1_Pin|sw2_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_INPUT;
  GPIO_InitStruct.Pull = GPIO_PULLUP;
  HAL_GPIO_Init(GPIOA, &GPIO_InitStruct);

}

/* USER CODE BEGIN 4 */


int blinkmode = 100;
//int blinkmode2=100;
//int blink1=100;

int indexmode=0;
//int indexmode2=0;
//int indextime2=2;
/*int timercount=0;
int ledstate=0;*/
void HAL_TIM_PeriodElapsedCallback(TIM_HandleTypeDef *htim){
	getKeyInput1();
	getKeyInput2();
	getKeyInput3();
	if(modenum!=1){
	blinkmode--;
		update7SEG(indexmode, modenum);
		if(blinkmode<=0)
		{
			blinkmode=100;
			indexmode++;
			if(indexmode>1){indexmode=0;}//hiện mode mấy
		}
	}
		timer_run2();
		timer_run4();
        timer_run1();
        timer_run3();

}
/* USER CODE END 4 */

/**
  * @brief  This function is executed in case of error occurrence.
  * @retval None
  */
void Error_Handler(void)
{
  /* USER CODE BEGIN Error_Handler_Debug */
  /* User can add his own implementation to report the HAL error return state */
  __disable_irq();
  while (1)
  {
  }
  /* USER CODE END Error_Handler_Debug */
}

#ifdef  USE_FULL_ASSERT
/**
  * @brief  Reports the name of the source file and the source line number
  *         where the assert_param error has occurred.
  * @param  file: pointer to the source file name
  * @param  line: assert_param error line source number
  * @retval None
  */
void assert_failed(uint8_t *file, uint32_t line)
{
  /* USER CODE BEGIN 6 */
  /* User can add his own implementation to report the file name and line number,
     ex: printf("Wrong parameters value: file %s on line %d\r\n", file, line) */
  /* USER CODE END 6 */
}
#endif /* USE_FULL_ASSERT */

/************************ (C) COPYRIGHT STMicroelectronics *****END OF FILE****/
