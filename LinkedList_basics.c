#include <stdio.h>
#include <stdlib.h>

struct node
{
    int val;
    int *p;
};

void main()
{
    // struct node n3;
    struct node *n3 = (struct node *)malloc(sizeof(struct node));
    n3->val = 300;
    n3->p = NULL;

    struct node *n2 = (struct node *)malloc(sizeof(struct node));
    n2->val = 200;
    n2->p = n3;

    struct node *n1 = (struct node *)malloc(sizeof(struct node)); 
    n1->val = 100;
    n1->p = n2;

    struct node *start, *next;
    start= n1;
    next= n1;
    printf("%d\n", n1->val);
    printf("%p\n", n1);
    printf("%p\n", start);

    while(next->p != NULL)
    {
        printf("%d\n",next->val);         
        next = next->p;
        if (next->p == NULL){
            printf("%d",next->val);
        }
    }

}

