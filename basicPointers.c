#include <stdio.h>

void main()
{
    int y;
    scanf("%d",&y);
    int *p;
    p= &y;
    printf("%d\n",y);
    printf("%p\n", p);
    printf("%p\n", &y);
    printf("%d", *p);
}