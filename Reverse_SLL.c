#include <stdio.h>
#include <stdlib.h>

struct node
{
    int info;
    struct node *next;
};

struct node *insertend(struct node *start, int item);
struct node *reverse(struct node *start);
void display(struct node *start);

int main()
{
    struct node *start = NULL;

    start = insertend(start, 10);
    start = insertend(start, 20);
    start = insertend(start, 30);
    start = insertend(start, 40);

    printf("Original ");
    display(start);

    start = reverse(start);

    printf("Reversed ");
    display(start);

    return 0;
}

struct node *reverse(struct node *start)
{
    struct node *prev = NULL, *curr = start, *nextnode = NULL;

    while (curr != NULL)
    {
        nextnode = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nextnode;
    }

    start = prev;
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
