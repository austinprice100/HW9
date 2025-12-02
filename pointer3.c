#include <stdio.h>

int main(void) {
    int a, b;
    int *pa = &a;
    int *pb = &b;

    scanf("%d %d", pa, pb);

    int sum = *pa + *pb;
    printf("Sum = %d\n", sum);

    return 0;
}
