#include <stdio.h>

void main()
{
    int x[3];  // test1
    int i;
    int sum=0;
    for(i=0;i<=2;i++)
        scanf("%d",&x[i]);
        //printf("%d", i);

    for(i=0;i<=2;i++)
        printf("\n%d",x[i]);   

    for(i=0;i<=2;i++)
        sum=sum+x[i];
    printf("sum = %d\n", sum);

    for(i=0;i<=2;i++)
        printf("\n%p",&x[i]);
}