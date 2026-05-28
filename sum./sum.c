#include <stdio.h>

int main()
{
    int a, b, c;

    printf("Enter an integer a\n");
    scanf("%d", &a);

    printf("Enter an integer b\n");
    scanf("%d", &b);

    c = a + b;

    printf("Sum: %d\n", c);

    return 0;
}