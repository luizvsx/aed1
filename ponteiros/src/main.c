#include <stdio.h>

int main()
{
    int a;
    a = 10;
    int *p;
    p = &a;

    printf("%d\n", a);
    *p = 8;
    printf("%d\n", *p);
    printf("%d\n", a);
    return 0;
}
