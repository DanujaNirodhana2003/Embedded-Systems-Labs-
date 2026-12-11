#include <avr/io.h>
#include <util/delay.h>

#define BLINK_DELAY_MS 500

int main(void) {
    /* Configure PB0, PB1, PB2, PB3 (Arduino Digital Pins 8, 9, 10, 11) as outputs */
    DDRB |= 0b00001111; // Set PB0, PB1, PB2, PB3 as outputs

    while (1) {
        /* Turn ON all 4 LEDs simultaneously */
        PORTB |= 0b00000001; // Turn ON all 4 LEDs
        _delay_ms(BLINK_DELAY_MS);
        PORTB &= ~0b00000001;
       
        PORTB |= 0b00000010; // Turn ON all 4 LEDs
        _delay_ms(BLINK_DELAY_MS);
        PORTB &= ~0b00000010;
        
        PORTB |= 0b00000100; // Turn ON all 4 LEDs
        _delay_ms(BLINK_DELAY_MS);
        PORTB &= ~0b00000100;
       
        PORTB |= 0b00001000; // Turn ON all 4 LEDs
        _delay_ms(BLINK_DELAY_MS);
        PORTB &= ~0b00001000;
        
        PORTB |= 0b00000100; // Turn ON all 4 LEDs
        _delay_ms(BLINK_DELAY_MS);
        PORTB &= ~0b00000100;
    
        PORTB |= 0b00000010; // Turn ON all 4 LEDs
        _delay_ms(BLINK_DELAY_MS);
        PORTB &= ~0b00000010;
        
       
    }
     return 0;
}