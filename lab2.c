#include <stdio.h>

int main(void) {
    int age;
    char initial;
    double decimal;

do{
    printf("Enter your age (1-120):\n");
    fscanf(stdin, "%d", &age);
    if (age < 1 || age > 120) {
        printf("Invalid input. Try again.\n"); } 
} while(age < 1 || age > 120);

do{
    printf("Enter your initial (A-Z): \n");
    fscanf(stdin, " %c", &initial);
    if ((initial < 'A' || initial > 'Z') && (initial < 'a' || initial > 'z')) {
        printf("Invalid input. Try again\n");
    }
} while ((initial < 'A' || initial > 'Z') && (initial < 'a' || initial > 'z'));

do{
    printf("Enter a positive decimal number\n");
    fscanf(stdin, "%lf", &decimal);
    if(decimal <= 0.0) {
        printf("Invalid input. Try again\n");
    } 
} while (decimal <= 0.0);

    printf( "Hello '%c'. You are '%d' years old. Your number is '%.2f'", initial, age, decimal);

    return 0;
}