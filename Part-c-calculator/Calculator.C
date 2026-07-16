#include <stdio.h>

int main() {
    double number1;
    double number2;
    char operation;

    scanf("%lf", &number1);
    scanf(" %c", &operation);
    scanf("%lf", &number2);

    if (operation == '+') {
        printf("%f", number1 + number2);
    }
    else if (operation == '-') {
        printf("%f", number1 - number2);
    }
    else if (operation == '*') {
        printf("%f", number1 * number2);
    }
    else if (operation == '/') {
        printf("%f", number1 / number2);
    }

    return 0;
}a