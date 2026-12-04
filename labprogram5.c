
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

void delete_begin()
{
    struct node *temp;

    if(head == NULL)
        printf("Deletion is not possible\n");
    else
    {
        temp = head;
        head = head->next;

        printf("Deleted: %d\n", temp->data);
        free(temp);
    }
}

void delete_end()
{
    struct node *temp1, *temp2;

    if(head == NULL)
        printf("Deletion is not possible\n");
    else if(head->next == NULL)
    {
        printf("Deleted: %d\n", head->data);
        free(head);
        head = NULL;
    }
    else
    {
        temp1 = head;

        while(temp1->next != NULL)
        {
            temp2 = temp1;
            temp1 = temp1->next;
        }

        temp2->next = NULL;

        printf("Deleted: %d\n", temp1->data);
        free(temp1);
    }
}

void delete_value(int value)
{
    struct node *temp1, *temp2 = NULL;

    temp1 = head;

    while(temp1 != NULL && temp1->data != value)
    {
        temp2 = temp1;
        temp1 = temp1->next;
    }

    if(temp1 == NULL)
    {
        printf("Element not found\n");
        return;
    }

    if(temp2 == NULL)
        head = temp1->next;
    else
        temp2->next = temp1->next;

    printf("Deleted: %d\n", temp1->data);
    free(temp1);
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
    int ch, value, n, i;

    do
    {
        printf("\n1.Create\n2.Delete First");
        printf("\n3.Delete Specified Element");
        printf("\n4.Delete Last\n5.Display\n6.Exit\n");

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

            case 2: delete_begin(); break;

            case 3:
                printf("Enter value to delete: ");
                scanf("%d", &value);
                delete_value(value);
                break;

            case 4: delete_end(); break;
            case 5: display(); break;
            case 6: break;

            default: printf("Wrong choice\n");
        }
    }while(ch != 6);

    return 0;
}
