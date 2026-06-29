#include <stdio.h>
// #include <stdlib.h>

#define MAX 5  // Maximum size of stack

int stack[MAX];
int top = -1;


void push(int value1) {
    if (top == MAX - 1) {
        printf("Stack Overflow! Cannot push %d\n", value1);
    } else {
        top = top +1;
        stack[top] = value1;
        printf("%d pushed to stack\n", value1);
    }
}


void pop() {
    if (top == -1) {
        printf("Stack Underflow! Nothing to pop\n");
    } else {
        printf("%d popped from stack\n", stack[top]);
        top = top -1;
    }
}


void peek() {
    if (top == -1) //validation
    {
        printf("Stack is empty\n");
    }
    else 
    {
        printf("Top element is %d\n", stack[top]);
    }
}

void list() {
    for (int i=top; i>=0; i--)
        printf("%d", stack[i]);
}

int main() {
    int choice, value;

    while (1) 
    {
        printf("\n--- Stack Menu ---\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Peek\n");
        printf("4. list\n");
        printf("5. Quit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) 
        {
            case 1:
                printf("Enter value to push: ");
                scanf("%d", &value);
                push(value);
                break;
            case 2:
                pop();
                break;
            case 3:
                peek();
                break;
            case 4:
                printf("listing all the values\n");
                list();
                break;
            case 5:
                printf("Exiting program...\n");
                exit(0);
          

            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}
