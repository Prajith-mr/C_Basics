#include<stdio.h>
#include<stdlib.h>  //malloc()
#include<string.h>  //strcpy()
struct Student
{
    int rollno;
    char name[100];
   
};


void main()
{
    printf("--------create user defined object in STACK MEMORY------------\n");
    struct Student raja;
    raja.rollno = 100;
    // raja.name = "student1";   //if you defined char* name under Student
    raja.name[0] = 'r';
    raja.name[1] = 'a';
    raja.name[2] ='j';

    printf("--------------------\n");
    printf("%d",raja.rollno);
    printf("%s",raja.name);
    printf("--------------------\n");

    printf("Size of student data type: %d \n",sizeof(struct Student));

    printf("--------create user defined object in HEAP MEMORY------------\n");

        struct Student *aji = (struct Student *)malloc(sizeof(struct Student));
        aji->rollno = 200;
        strcpy(aji->name, "mrprajith");
        printf("%d",aji->rollno);
    printf("%s",aji->name);
    printf("--------------------\n");



}