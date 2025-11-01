#include <stdio.h>

void sortThreeNumbers(int *a, int *b, int *c) {
    int temp;
    
    if (*a > *b) {
        temp = *a;
        *a = *b;
        *b = temp;
    }
    
    if (*b > *c) {
        temp = *b;
        *b = *c;
        *c = temp;
    }
    
    if (*a > *b) {
        temp = *a;
        *a = *b;
        *b = temp;
    }
}

int main() {
    int num1, num2, num3;
    
    printf("Enter three numbers:\n");
    printf("First number: ");
    scanf("%d", &num1);
    printf("Second number: ");
    scanf("%d", &num2);
    printf("Third number: ");
    scanf("%d", &num3);
    
    printf("\nOriginal order: %d, %d, %d\n", num1, num2, num3);
    
    sortThreeNumbers(&num1, &num2, &num3);
    
    printf("Ascending order: %d, %d, %d\n", num1, num2, num3);
    
    return 0;
}
