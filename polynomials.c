#include <stdint.h>

uint8_t parsePolynomial(char polynomial[]) {
    uint8_t result = 0;

    for (int i = 0; polynomial[i] != '\0'; i++) {
        if (polynomial[i] == 'x' && polynomial[i + 1] == '^') {
            int power = polynomial[i + 2] - '0';

            result = result | (1 << power);
        }
    }

    return result;
}