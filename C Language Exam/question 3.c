#include <stdio.h>


int reverse3(int num) {
int hundreds = num / 100;
int tens = (num / 10) % 10;
int ones = num % 10;


    return (ones * 100) + (tens * 10) + hundreds;
}


int main() {
int num;


    printf("Enter a 3-digit number: ");
    scanf("%d", &num);


    printf("Reversed number: %d\n", reverse3(num));


return 0;
}