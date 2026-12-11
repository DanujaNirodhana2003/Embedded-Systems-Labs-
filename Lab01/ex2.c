#include <avr/io.h>
#include <util/delay.h>

#define DELAY_MS 200

int main(void) {
    /* Configure PB0..PB3 (Arduino Digital Pins 8, 9, 10, 11) as outputs */
    DDRB |= (1 << PB0) | (1 << PB1) | (1 << PB2) | (1 << PB3);

    while (1) {
        /* Forward: A -> B -> C -> D (PB0 -> PB1 -> PB2 -> PB3) */
        for (uint8_t i = 0; i < 4; i++) {
            PORTB = (PORTB & 0xF0) | (1 << i);
            _delay_ms(DELAY_MS);
        }

        /* Backward: C -> B (PB2 -> PB1) so next iteration starts at A (PB0) */
        for (uint8_t i = 2; i >= 1; i--) {
            PORTB = (PORTB & 0xF0) | (1 << i);
            _delay_ms(DELAY_MS);
        }
    }

    return 0;
}
