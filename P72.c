#include <stdio.h>
#define MAX 50

int main(void)
{
    int stack[MAX], top = -1, choice, val, i;

    while (1)
    {
        printf("\n1.Push  2.Pop  3.Display  4.Exit\nChoice: ");
        if (scanf("%d", &choice) != 1)
            break;

        if (choice == 1)
        {
            if (top == MAX - 1)
                printf("Stack Overflow\n");
            else
            {
                printf("Enter value: ");
                scanf("%d", &val);
                stack[++top] = val;
            }
        }
        else if (choice == 2)
        {
            if (top == -1)
                printf("Stack Underflow\n");
            else
                printf("Popped: %d\n", stack[top--]);
        }
        else if (choice == 3)
        {
            if (top == -1)
                printf("Stack is empty\n");
            else
            {
                for (i = top; i >= 0; i--)
                    printf("%d ", stack[i]);
                printf("\n");
            }
        }
        else if (choice == 4)
            break;
        else
            printf("Invalid choice\n");
    }

    return 0;
}
