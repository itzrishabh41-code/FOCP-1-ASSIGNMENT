#include <stdio.h>

int main() {
    int a, b, temp;

    
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("\nBefore swapping: a = %d, b = %d\n", a, b);

    temp = a;
    a = b;
    b = temp;
    printf("After swapping using temp variable: a = %d, b = %d\n", a, b);

    
    a = a + b;
    b = a - b;
    a = a - b;
    printf("After swapping using arithmetic: a = %d, b = %d\n", a, b);

    a = a ^ b;
    b = a ^ b;
    a = a ^ b;
    printf("After swapping using bitwise XOR: a = %d, b = %d\n", a, b);

    
    int *p1, *p2;
    p1 = &a;
    p2 = &b;
    temp = *p1;
    *p1 = *p2;
    *p2 = temp;
    printf("After swapping using pointers: a = %d, b = %d\n", a, b);

    return 0;
}
