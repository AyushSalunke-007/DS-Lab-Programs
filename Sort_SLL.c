#include <stdio.h>
#include <stdlib.h>

struct node
{
    int info;
    struct node *next;
};

struct node *insertend(struct node *start, int item);
struct node *sortlist(struct node *start);
void display(struct node *start);

int main()
{
    struct node *start = NULL;

    start = insertend(start, 40);
    start = insertend(start, 10);
    start = insertend(start, 30);
    start = insertend(start, 20);

    printf("Unsorted ");
    display(start);

    start = sortlist(start);

    printf("Sorted ");
    display(start);

    return 0;
}

struct node *sortlist(struct node *start)
{
    struct node *i, *j;
    int temp;

    if (start == NULL || start->next == NULL)
    {
        return start;
    }

    for (i = start; i->next != NULL; i = i->next)
    {
        for (j = start; j->next != NULL; j = j->next)
        {
            if (j->info > j->next->info)
            {
                temp = j->info;
                j->info = j->next->info;
                j->next->info = temp;
            }
        }
    }

    return start;
}

struct node *insertend(struct node *start, int item)
{
    struct node *p, *temp;
    p = (struct node *)malloc(sizeof(struct node));
    p->info = item;
    p->next = NULL;

    if (start == NULL)
    {
        start = p;
    }
    else
    {
        temp = start;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = p;
    }
    return start;
}

void display(struct node *start)
{
    struct node *temp = start;
    printf("List: ");
    while (temp != NULL)
    {
        printf("%d -> ", temp->info);
        temp = temp->next;
    }
    printf("NULL\n");
}
