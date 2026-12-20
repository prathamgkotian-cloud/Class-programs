#include <stdio.h>
#define SIZE 5

int main(void)
{
    int q[SIZE], front = -1, rear = -1, choice, val, i;

    while (1)
    {
        printf("\n1.Enqueue  2.Dequeue  3.Display  4.Exit\nChoice: ");
        if (scanf("%d", &choice) != 1)
            break;

        if (choice == 1)
        {
            if ((front == 0 && rear == SIZE - 1) || (rear + 1) % SIZE == front)
                printf("Queue Full\n");
            else
            {
                printf("Enter value: ");
                scanf("%d", &val);
                if (front == -1) front = 0;
                rear = (rear + 1) % SIZE;
                q[rear] = val;
            }
        }
        else if (choice == 2)
        {
            if (front == -1)
                printf("Queue Empty\n");
            else
            {
                printf("Dequeued: %d\n", q[front]);
                if (front == rear)
                    front = rear = -1;
                else
                    front = (front + 1) % SIZE;
            }
        }
        else if (choice == 3)
        {
            if (front == -1)
                printf("Queue is empty\n");
            else
            {
                i = front;
                while (1)
                {
                    printf("%d ", q[i]);
                    if (i == rear) break;
                    i = (i + 1) % SIZE;
                }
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
