
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

struct node *create(int value)
{
    struct node *temp;

    temp = (struct node*)malloc(sizeof(struct node));

    if(temp == NULL)
    {
        printf("Memory allocation failed\n");
        exit(0);
    }

    temp->data = value;
    temp->next = NULL;

    return temp;
}

int count()
{
    struct node *temp = head;
    int i = 0;

    while(temp != NULL)
    {
        i++;
        temp = temp->next;
    }

    return i;
}

void insert_begin(int value)
{
    struct node *newnode;

    newnode = create(value);

    newnode->next = head;
    head = newnode;
}

void insert_end(int value)
{
    struct node *newnode, *temp;

    newnode = create(value);

    if(head == NULL)
        head = newnode;
    else
    {
        temp = head;

        while(temp->next != NULL)
            temp = temp->next;

        temp->next = newnode;
    }
}

void insert_pos(int value, int pos)
{
    struct node *newnode, *temp;
    int i;

    if(pos < 1 || pos > count()+1)
    {
        printf("Invalid position\n");
        return;
    }

    if(pos == 1)
    {
        insert_begin(value);
        return;
    }

    temp = head;

    for(i = 1; i < pos-1; i++)
        temp = temp->next;

    newnode = create(value);

    newnode->next = temp->next;
    temp->next = newnode;
}

void display()
{
    struct node *temp = head;

    if(head == NULL)
        printf("List is empty\n");
    else
    {
        while(temp != NULL)
        {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }

        printf("NULL\n");
    }
}

int main()
{
    int ch, value, pos, n, i;

    do
    {
        printf("\n1.Create\n2.Insert Beginning");
        printf("\n3.Insert End\n4.Insert Position");
        printf("\n5.Display\n6.Exit\n");

        printf("Enter choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1:
                printf("Enter number of nodes: ");
                scanf("%d", &n);

                for(i = 0; i < n; i++)
                {
                    printf("Enter value: ");
                    scanf("%d", &value);
                    insert_end(value);
                }
                break;

            case 2:
                printf("Enter value: ");
                scanf("%d", &value);
                insert_begin(value);
                break;

            case 3:
                printf("Enter value: ");
                scanf("%d", &value);
                insert_end(value);
                break;

            case 4:
                printf("Enter value: ");
                scanf("%d", &value);
                printf("Enter position: ");
                scanf("%d", &pos);
                insert_pos(value, pos);
                break;

            case 5: display(); break;
            case 6: break;

            default: printf("Wrong choice\n");
        }
    }while(ch != 6);

    return 0;
}
