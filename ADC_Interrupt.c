/*
 * File:   ADC_Interrupt.c
 * Author: pooja
 *
 * Created on 15 May, 2025, 3:51 PM
 */


// PIC16F877A Configuration Bit Settings

// 'C' source line config statements

// CONFIG
#pragma config FOSC = HS        // Oscillator Selection bits (HS oscillator)
#pragma config WDTE = OFF       // Watchdog Timer Enable bit (WDT disabled)
#pragma config PWRTE = OFF      // Power-up Timer Enable bit (PWRT disabled)
#pragma config BOREN = OFF      // Brown-out Reset Enable bit (BOR disabled)
#pragma config LVP = ON         // Low-Voltage (Single-Supply) In-Circuit Serial Programming Enable bit (RB3/PGM pin has PGM function; low-voltage programming enabled)
#pragma config CPD = OFF        // Data EEPROM Memory Code Protection bit (Data EEPROM code protection off)
#pragma config WRT = OFF        // Flash Program Memory Write Enable bits (Write protection off; all program memory may be written to by EECON control)
#pragma config CP = OFF         // Flash Program Memory Code Protection bit (Code protection off)

// #pragma config statements should precede project file includes.
// Use project enums instead of #define for ON and OFF.

#include <pic16f877a.h>
#include <xc.h>
#define _XTAL_FREQ 20000000
#include "LCD_8_Bit.h"

unsigned int adc_read = 0;

void interrupt Interrupt_ADC()
{
    if(ADIF == 1)
    {
     GO_nDONE=1;
    }
    ADIF=0;
}

void main(void) 
{
    LCD_Initialize();
    LCD_CMD(0X80);
    LCD_String("ADC Interrupts-");
    
    //INTCON = 0XD0;//GIE =1,PEIE=1 and INTE=1
    
    GIE  = 1;
    PEIE = 1;
    ADIE = 1;
    
    
     //ADC Configurations
    ADCON0 = 0X85;
    ADCON1 = 0XC4;
    
    GO_nDONE=1;
    while(1)
    {
      adc_read=((ADRESH<<8)|ADRESL);
      LCD_CMD(0XC2);
      LCD_Data((adc_read/1000)+'0'); //D4 
      LCD_Data(((adc_read/100)%10)+'0');//d3
      LCD_Data(((adc_read/10)%10)+'0');//D2
      LCD_Data((adc_read%10)+'0');//D1
    }
    return;
}
