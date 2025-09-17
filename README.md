# PIC-Interrupts

## Description:
Interrupts are signals that temporarily pause the main program execution in a PIC microcontroller to service an urgent task. Once the interrupt is serviced, the program resumes from where it was interrupted. Interrupts are essential for real-time response and efficient CPU usage.

## Total Interrupts in PIC16F877A
The PIC16F877A microcontroller has 15 interrupt sources categorized into Peripheral Interrupts and Global/External Interrupts.

## Note: All interrupts can be enabled or disabled individually using specific interrupt enable bits (e.g., GIE, INTE, RBIE, ADIE, etc.)

## Important Interrupts
1. External Interrupt (RB0/INT)
Triggered by a signal edge (rising/falling) on RB0 pin.
Used for external event detection, e.g., button press or sensor signal.

2. RB Port Change Interrupt (RB4–RB7)
Triggered when any of RB4–RB7 pins change state.
Commonly used for keypad inputs or multi-pin sensors.

3. ADC Interrupt
Triggered when Analog-to-Digital Conversion completes.
Useful for reading sensor values without waiting in polling loops.

## Advantages of Interrupts in PIC:
Immediate response to external or internal events.
Efficient CPU usage (no continuous polling).
Enables multitasking in embedded applications.
