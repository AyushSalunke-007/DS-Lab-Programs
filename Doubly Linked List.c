#include <stdio.h>
#include <stdlib.h>

struct node
{
    int info;
    struct node *prev;
    struct node *next;
};

struct node *insertbeg(struct node *start, int item);
struct node *insertend(struct node *start, int item);
struct node *insertpos(struct node *start, int item, int pos);
struct node *deletebeg(struct node *start);
struct node *deleteend(struct node *start);
struct node *deletepos(struct node *start, int pos);
void display(struct node *start);

int main()
{
    struct node *start = NULL;
    int choice, item, pos;

    while (1)
    {
        printf("\n--- DOUBLY LINKED LIST MENU ---\n");
        printf("1. Insert at Beginning\n");
        printf("2. Insert at End\n");
        printf("3. Insert at Specific Position\n");
        printf("4. Delete from Beginning\n");
        printf("5. Delete from End\n");
        printf("6. Delete from Specific Position\n");
        printf("7. Display List\n");
        printf("8. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter item to insert: ");
                scanf("%d", &item);
                start = insertbeg(start, item);
                break;

            case 2:
                printf("Enter item to insert: ");
                scanf("%d", &item);
                start = insertend(start, item);
                break;

            case 3:
                printf("Enter item to insert: ");
                scanf("%d", &item);
                printf("Enter position: ");
                scanf("%d", &pos);
                start = insertpos(start, item, pos);
                break;

            case 4:
                start = deletebeg(start);
                break;

            case 5:
                start = deleteend(start);
                break;

            case 6:
                printf("Enter position to delete: ");
                scanf("%d", &pos);
                start = deletepos(start, pos);
                break;

            case 7:
                display(start);
                break;

            case 8:
                exit(0);

            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
    return 0;
}

struct node *insertbeg(struct node *start, int item)
{
    struct node *p;
    p = (struct node *)malloc(sizeof(struct node));
    p->info = item;
    p->prev = NULL;
    p->next = start;

    if (start != NULL)
    {
        start->prev = p;
    }

    start = p;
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
        p->prev = NULL;
        start = p;
        return start;
    }

    temp = start;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->next = p;
    p->prev = temp;
    return start;
}

struct node *insertpos(struct node *start, int item, int pos)
{
    struct node *p, *temp;
    int i;

    if (pos == 1)
    {
        return insertbeg(start, item);
    }

    p = (struct node *)malloc(sizeof(struct node));
    p->info = item;

    temp = start;
    for (i = 1; i < pos - 1 && temp != NULL; i++)
    {
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("Position out of range\n");
        free(p);
        return start;
    }

    p->next = temp->next;
    p->prev = temp;

    if (temp->next != NULL)
    {
        temp->next->prev = p;
    }

    temp->next = p;
    return start;
}


struct node *deletebeg(struct node *start)
{
    struct node *temp;
    if (start == NULL)
    {
        printf("List is empty\n");
        return start;
    }

    temp = start;
    start = start->next;

    if (start != NULL)
    {
        start->prev = NULL;
    }

    printf("Deleted element: %d\n", temp->info);
    free(temp);
    return start;
}

struct node *deleteend(struct node *start)
{
    struct node *temp;
    if (start == NULL)
    {
        printf("List is empty\n");
        return start;
    }

    if (start->next == NULL)
    {
        printf("Deleted element: %d\n", start->info);
        free(start);
        return NULL;
    }

    temp = start;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->prev->next = NULL;
    printf("Deleted element: %d\n", temp->info);
    free(temp);
    return start;
}

struct node *deletepos(struct node *start, int pos)
{
    struct node *temp;
    int i;

    if (start == NULL)
    {
        printf("List is empty\n");
        return start;
    }

    if (pos == 1)
    {
        return deletebeg(start);
    }

    temp = start;
    for (i = 1; i < pos && temp != NULL; i++)
    {
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("Position out of range\n");
        return start;
    }

    temp->prev->next = temp->next;

    if (temp->next != NULL)
    {
        temp->next->prev = temp->prev;
    }

    printf("Deleted element: %d\n", temp->info);
    free(temp);
    return start;
}

void display(struct node *start)
{
    struct node *temp;
    if (start == NULL)
    {
        printf("List is empty\n");
        return;
    }

    temp = start;
    printf("List: NULL <-> ");
    while (temp != NULL)
    {
        printf("%d <-> ", temp->info);
        temp = temp->next;
    }
    printf("NULL\n");
}
