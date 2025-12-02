#include <stdio.h>

int main(void) {
    int i = 42;
    char c = 'A';
    double d = 3.14;

    int *pi = &i;
    char *pc = &c;
    double *pd = &d;

    printf("Using variables directly:\n");
    printf("i = %d, address = %p\n", i, (void*)&i);
    printf("c = %c, address = %p\n", c, (void*)&c);
    printf("d = %f, address = %p\n\n", d, (void*)&d);

    printf("Using pointers:\n");
    printf("*pi = %d, pi = %p\n", *pi, (void*)pi);
    printf("*pc = %c, pc = %p\n", *pc, (void*)pc);
    printf("*pd = %f, pd = %p\n", *pd, (void*)pd);

    return 0;
}
