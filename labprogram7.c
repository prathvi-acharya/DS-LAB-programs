
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *prev;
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
    temp->prev = NULL;
    temp->next = NULL;

    return temp;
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
        newnode->prev = temp;
    }
}

void insert_left(int key, int value)
{
    struct node *temp, *newnode;

    temp = head;

    while(temp != NULL && temp->data != key)
        temp = temp->next;

    if(temp == NULL)
    {
        printf("Node not found\n");
        return;
    }

    newnode = create(value);

    newnode->next = temp;
    newnode->prev = temp->prev;

    if(temp->prev != NULL)
        temp->prev->next = newnode;
    else
        head = newnode;

    temp->prev = newnode;
}

void delete_value(int value)
{
    struct node *temp;

    temp = head;

    while(temp != NULL && temp->data != value)
        temp = temp->next;

    if(temp == NULL)
    {
        printf("Element not found\n");
        return;
    }

    if(temp->prev != NULL)
        temp->prev->next = temp->next;
    else
        head = temp->next;

    if(temp->next != NULL)
        temp->next->prev = temp->prev;

    free(temp);

    printf("Node deleted\n");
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
            printf("%d <-> ", temp->data);
            temp = temp->next;
        }

        printf("NULL\n");
    }
}

int main()
{
    int ch, n, i, value, key;

    do
    {
        printf("\n1.Create\n2.Insert Left");
        printf("\n3.Delete Value\n4.Display\n5.Exit\n");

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
                printf("Enter existing node value: ");
                scanf("%d", &key);

                printf("Enter new value: ");
                scanf("%d", &value);

                insert_left(key, value);
                break;

            case 3:
                printf("Enter value to delete: ");
                scanf("%d", &value);

                delete_value(value);
                break;

            case 4: display(); break;
            case 5: break;

            default: printf("Wrong choice\n");
        }
    }while(ch != 5);

    return 0;
}
