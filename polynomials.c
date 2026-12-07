#include <stdint.h>

uint8_t parsePolynomial(char polynomial[]) {
    // Преобразование полинома из строкового представления в двоичное число

    uint8_t result = 0;

    for (int i = 0; polynomial[i] != '\0'; i++) {
        if (polynomial[i] == 'x' && polynomial[i + 1] == '^') {
            int power = polynomial[i + 2] - '0';

            result = result | (1 << power);
        }
    }

    return result;
}


void printPolynomial(uint8_t polynomial, char result[]) {
    // Преобразование двоичного числа в строковое представление полинома
    
    int indexResult = 0;
    int first = 1;

    for (int i = 7; i >= 0; i--) {

        if (polynomial & (1 << i)) {

            if (first == 0) {
                result[indexResult] = ' ';
                indexResult++;
                result[indexResult] = '+';
                indexResult++;
                result[indexResult] = ' ';
                indexResult++;
            }

            result[indexResult] = 'x';
            indexResult++;

            result[indexResult] = '^';
            indexResult++;

            result[indexResult] = i + '0';
            indexResult++;

            first = 0;
        }
    }

    if (first == 1) {
        result[indexResult] = '0';
        indexResult++;
    }

    result[indexResult] = '\0';
}