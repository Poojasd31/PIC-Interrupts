/*
 * File:   interrupt_RB_PortChange.c
 * Author: pooja
 *
 * Created on 16 May, 2025, 11:59 AM
 */
// PIC16F877A Configuration Bit Settings

// 'C' source line config statements

// CONFIG
#pragma config FOSC = HS        // Oscillator Selection bits (HS oscillator)
#pragma config WDTE = OFF       // Watchdog Timer Enable bit (WDT disabled)
#pragma config PWRTE = OFF      // Power-up Timer Enable bit (PWRT disabled)
#pragma config BOREN = OFF      // Brown-out Reset Enable bit (BOR disabled)
#pragma config LVP = OFF        // Low-Voltage (Single-Supply) In-Circuit Serial Programming Enable bit (RB3 is digital I/O, HV on MCLR must be used for programming)
#pragma config CPD = OFF        // Data EEPROM Memory Code Protection bit (Data EEPROM code protection off)
#pragma config WRT = OFF        // Flash Program Memory Write Enable bits (Write protection off; all program memory may be written to by EECON control)
#pragma config CP = OFF         // Flash Program Memory Code Protection bit (Code protection off)

// #pragma config statements should precede project file includes.
// Use project enums instead of #define for ON and OFF.

//RB PORT CHANGE INTERRUPT
#include <pic16f877a.h>
#include <xc.h>
#define _XTAL_FREQ 20000000

//OUTPUTS-LED 

#define LED1 RB0
#define LED2 RB1
#define LED3 RB2
#define LED4 RB3


void interrupt Interrupt_RBPortChange()
{
    if(RBIF == 1) //Setting the RBIF flag
    {
        if(RB4 == 1) //RB5 port pin changes
        {
            LED1 = ~LED1; //Then toggle LED1
            
        }
        else if(RB5 == 1) //RB6 port pin changes state
        {
            LED2 = ~LED2; //then it will toggle LED2
        }
        else if(RB6 == 1) //RB7 port pin changes state
        {
            LED3 = ~LED3; //Then it will toggle LED  
        }
        
        else if(RB7 == 1) //RB7 port pin changes state
        {
            LED4 = ~LED4; //Then it will toggle LED
        }
    }
    
    RBIF = 0;//Clear the RBIF flag bit
}
void main(void) 
{
    //OUTPUTS
    TRISB0 = 0; //LED 1
    TRISB1 = 0; //LED 2
    TRISB2 = 0; //LED 3
    TRISB3 = 0; //LED 4
    
    //All LED's are off
    LED1 =0; LED2 =0; LED3 = 0; LED4 =0;
 
    //INTCON
    INTCON = 0X88; //GIE = 1 , RBIE = 1
  
    while(1)
    {
    }
    return;
}
