
#include <stdio.h>
#define MAX 100

int hash[MAX];

int main()
{
    int m, n, key;
    int i, index, count;

    printf("Enter hash table size: ");
    scanf("%d", &m);

    if(m <= 0 || m > MAX)
    {
        printf("Invalid table size\n");
        return 0;
    }

    for(i = 0; i < m; i++)
        hash[i] = -1;

    printf("Enter number of employee records: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter 4-digit key: ");
        scanf("%d", &key);

        index = key % m;
        count = 0;

        while(hash[index] != -1 && count < m)
        {
            index = (index + 1) % m;
            count++;
        }

        if(count == m)
            printf("Hash table is full\n");
        else
        {
            hash[index] = key;

            printf("Key %d inserted at address %02d\n",
                   key, index);
        }
    }

    printf("\nHash Table\n");
    printf("Address\tKey\n");

    for(i = 0; i < m; i++)
    {
        printf("%02d\t", i);

        if(hash[i] == -1)
            printf("Empty\n");
        else
            printf("%d\n", hash[i]);
    }

    return 0;
}
