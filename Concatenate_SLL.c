#include <stdio.h>
#include <stdlib.h>

struct node
{
    int info;
    struct node *next;
};

struct node *insertend(struct node *start, int item);
struct node *concatenate(struct node *start1, struct node *start2);
void display(struct node *start);

int main()
{
    struct node *start1 = NULL, *start2 = NULL;

    // Creating First List: 10 -> 20 -> NULL
    start1 = insertend(start1, 10);
    start1 = insertend(start1, 20);

    // Creating Second List: 30 -> 40 -> NULL
    start2 = insertend(start2, 30);
    start2 = insertend(start2, 40);

    printf("First ");
    display(start1);

    printf("Second ");
    display(start2);

    start1 = concatenate(start1, start2);

    printf("Concatenated ");
    display(start1);

    return 0;
}

struct node *concatenate(struct node *start1, struct node *start2)
{
    struct node *temp;

    if (start1 == NULL)
    {
        return start2;
    }
    if (start2 == NULL)
    {
        return start1;
    }

    temp = start1;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->next = start2;
    return start1;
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
