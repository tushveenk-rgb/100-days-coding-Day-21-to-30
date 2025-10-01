#include <stdio.h>
#include <math.h>
int main() {
    int num, temp, firstDigit, lastDigit, digitsCount = 0;
    printf("Enter a number: ");
    scanf("%d", &num);
    temp = num;
    while (temp != 0) {
        temp /= 10;
        digitsCount++;
    }
    if (digitsCount < 2) {
        printf("Number must have at least two digits.\n");
        return 1;
    }
    lastDigit = num % 10;
    firstDigit = num / (int)pow(10, digitsCount - 1);
    int remaining = num % (int)pow(10, digitsCount -1);
    int swappedNum = lastDigit * (int)pow(10, digitsCount - 1);
    swappedNum = swappedNum + (remaining - lastDigit);
    swappedNum = swappedNum + firstDigit;

    printf("Number with first and last digits swapped: %d\n", swappedNum);

    return 0;
}