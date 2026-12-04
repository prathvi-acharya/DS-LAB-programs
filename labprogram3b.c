
#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

void insert()
{
    int value;

    if((rear+1)%MAX == front)
        printf("Queue Overflow\n");
    else
    {
        printf("Enter value: ");
        scanf("%d", &value);

        if(front == -1)
            front = rear = 0;
        else
            rear = (rear+1)%MAX;

        queue[rear] = value;
    }
}

void delete()
{
    if(front == -1)
        printf("Queue Underflow\n");
    else
    {
        printf("Deleted element = %d\n", queue[front]);

        if(front == rear)
            front = rear = -1;
        else
            front = (front+1)%MAX;
    }
}

void display()
{
    int i;

    if(front == -1)
        printf("Queue is empty\n");
    else
    {
        i = front;

        while(1)
        {
            printf("%d ", queue[i]);

            if(i == rear)
                break;

            i = (i+1)%MAX;
        }

        printf("\n");
    }
}

int main()
{
    int ch;

    do
    {
        printf("\n1.Insert\n2.Delete\n3.Display\n4.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1: insert(); break;
            case 2: delete(); break;
            case 3: display(); break;
            case 4: break;
            default: printf("Wrong choice\n");
        }
    }while(ch != 4);

    return 0;
}
