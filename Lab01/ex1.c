#include <avr/io.h>
#include <util/delay.h>

#define BLINK_DELAY_MS 500

int main(void) {
    /* Configure PB0, PB1, PB2, PB3 (Arduino Digital Pins 8, 9, 10, 11) as outputs */
    DDRB |= (1 << PB0) | (1 << PB1) | (1 << PB2) | (1 << PB3);

    while (1) {
        /* Turn ON all 4 LEDs simultaneously */
        PORTB |= (1 << PB0) | (1 << PB1) | (1 << PB2) | (1 << PB3);
        _delay_ms(BLINK_DELAY_MS);

        /* Turn OFF all 4 LEDs simultaneously */
        PORTB &= ~((1 << PB0) | (1 << PB1) | (1 << PB2) | (1 << PB3));
        _delay_ms(BLINK_DELAY_MS);
    }

    return 0;
}
