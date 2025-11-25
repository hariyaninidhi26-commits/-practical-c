#include <stdio.h>

int checkDivisibility(int num) {
    if (num % 3 == 0 && num % 5 == 0) {
        return 1; 
    } else {
        return 0; 
    }
}

int main() {
    int number, result;
    
    printf("Enter a number: ");
    scanf("%d", &number);
}