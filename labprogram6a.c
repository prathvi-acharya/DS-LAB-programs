
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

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

struct node *insert_beg(struct node *head, int value)
{
    struct node *newnode;

    newnode = create(value);

    newnode->next = head;
    head = newnode;

    return head;
}

void display(struct node *head)
{
    struct node *current = head;

    while(current != NULL)
    {
        printf("%d -> ", current->data);
        current = current->next;
    }

    printf("NULL\n");
}

struct node *reverse_list(struct node *head)
{
    struct node *prev = NULL;
    struct node *current = head;
    struct node *next;

    while(current != NULL)
    {
        next = current->next;
        current->next = prev;

        prev = current;
        current = next;
    }

    return prev;
}

struct node *sort_list(struct node *head)
{
    struct node *ptr1, *lptr = NULL;
    int swap, temp;

    if(head == NULL)
        return NULL;

    do
    {
        swap = 0;
        ptr1 = head;

        while(ptr1->next != lptr)
        {
            if(ptr1->data > ptr1->next->data)
            {
                temp = ptr1->data;
                ptr1->data = ptr1->next->data;
                ptr1->next->data = temp;

                swap = 1;
            }

            ptr1 = ptr1->next;
        }

        lptr = ptr1;

    }while(swap);

    return head;
}

struct node *concat_lists(struct node *head1,
                          struct node *head2)
{
    struct node *current;

    if(head1 == NULL)
        return head2;

    if(head2 == NULL)
        return head1;

    current = head1;

    while(current->next != NULL)
        current = current->next;

    current->next = head2;

    return head1;
}

struct node *read_list()
{
    struct node *head = NULL;
    int n, i, value;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter value: ");
        scanf("%d", &value);

        head = insert_beg(head, value);
    }

    return head;
}

int main()
{
    struct node *head1 = NULL;
    struct node *head2 = NULL;
    struct node *concat_head;

    printf("Create first list\n");
    head1 = read_list();

    printf("Create second list\n");
    head2 = read_list();

    printf("List 1: ");
    display(head1);

    printf("List 2: ");
    display(head2);

    head1 = reverse_list(head1);
    printf("Reversed List 1: ");
    display(head1);

    head2 = sort_list(head2);
    printf("Sorted List 2: ");
    display(head2);

    concat_head = concat_lists(head1, head2);

    printf("Concatenated List: ");
    display(concat_head);

    return 0;
}
