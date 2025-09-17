
/*
 * File:   Ext_Interrupt.c
 * Author: pooja
 *
 * Created on 15 May, 2025, 3:19 PM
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

#include <xc.h>
#include <pic16f877a.h>
#define _XTAL_FREQ 20000000
#define LED RB1

//void interrupt External_LED()
void __interrupt() External_Led()
{
    //if(INTF == 1)
    if(INTCONbits.INTF == 1)
    {
        LED = ~LED; //Toggle LED 
    }
    //INTF = 0;
    INTCONbits.INTF = 0;
}
void main(void) 
{
    TRISB1 = 0; //LED =O/P
    TRISB0 = 1; //Interrupt as Input
    
    INTCON = 0X90; //For External Interrupt
    while(1)
    {
        
    }
    return;
}
