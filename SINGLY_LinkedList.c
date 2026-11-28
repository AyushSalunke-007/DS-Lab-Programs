



#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *next;
};

struct node *start = NULL;

struct node *insert_beg() {
    struct node *p;
    int item;
    printf("Enter the elements to insert at beginning (Enter -999 to stop):\n");
    scanf("%d", &item);

    while (item != -999) {
        p = (struct node *)malloc(sizeof(struct node));
        p->info = item;
        if (start == NULL) {
            p->next = NULL;
            start = p;
        } else {
            p->next = start;
            start = p;
        }
        scanf("%d", &item);
    }
    return start;
}

struct node *insert_end() {
    struct node *p, *last;
    int item;

    printf("Enter the elements to insert at end (Enter -999 to stop):\n");
    scanf("%d", &item);

    while (item != -999) {
        p = (struct node *)malloc(sizeof(struct node));
        p->info = item;
        p->next = NULL;

        if (start == NULL) {
            start = p;
            last = p;
        } else {
            last = start;
            while (last->next != NULL) {
                last = last->next;
            }
            last->next = p;
            last = p;
        }
        scanf("%d", &item);
    }
    return start;
}

struct node *insert_after() {
    struct node *p, *temp;
    int val, item;

    if (start == NULL) {
        printf("List is empty! Cannot insert after an element.\n");
        return start;
    }

    printf("Enter the target element after which to insert: ");
    scanf("%d", &val);

    temp = start;
    while (temp != NULL && temp->info != val) {
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Element %d not found in the list.\n", val);
        return start;
    }

    printf("Enter element to insert: ");
    scanf("%d", &item);

    p = (struct node *)malloc(sizeof(struct node));
    p->info = item;
    p->next = temp->next;
    temp->next = p;

    printf("Element inserted successfully.\n");
    return start;
}

struct node *delete_beg() {
    struct node *temp;
    if (start == NULL) {
        printf("List is empty! Nothing to delete.\n");
    } else {
        temp = start;
        start = start->next;
        printf("Deleted element: %d\n", temp->info);
        free(temp);
    }
    return start;
}

struct node *delete_end() {
    struct node *temp, *prev;
    if (start == NULL) {
        printf("List is empty! Nothing to delete.\n");
    } else if (start->next == NULL) { // Single node in the list
        printf("Deleted element: %d\n", start->info);
        free(start);
        start = NULL;
    } else {
        temp = start;
        while (temp->next != NULL) {
            prev = temp;
            temp = temp->next;
        }
        prev->next = NULL;
        printf("Deleted element: %d\n", temp->info);
        free(temp);
    }
    return start;
}

struct node *delete_particular() {
    struct node *temp, *prev;
    int val;

    if (start == NULL) {
        printf("List is empty! Nothing to delete.\n");
        return start;
    }

    printf("Enter the element to delete: ");
    scanf("%d", &val);

    if (start->info == val) {
        temp = start;
        start = start->next;
        printf("Deleted element: %d\n", temp->info);
        free(temp);
        return start;
    }

    temp = start;
    while (temp != NULL && temp->info != val) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Element %d not found in the list.\n", val);
    } else {
        prev->next = temp->next;
        printf("Deleted element: %d\n", temp->info);
        free(temp);
    }
    return start;
}

void display(struct node *start) {
    struct node *temp;
    if (start == NULL) {
        printf("The list is Empty\n");
    } else {
        temp = start;
        printf("Current List: ");
        while (temp != NULL) {
            printf("%d -> ", temp->info);
            temp = temp->next;
        }
        printf("NULL\n");
    }
}

int main() {
    int choice;

    printf("=== Singly Linked List Operations ===\n");
    while (1) {
        printf("\n-------------------------------------\n");
        printf("1. Insert at Beginning\n");
        printf("2. Insert at End\n");
        printf("3. Insert After Specified Element\n");
        printf("4. Delete from Beginning\n");
        printf("5. Delete from End\n");
        printf("6. Delete Particular Element\n");
        printf("7. Display List\n");
        printf("8. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: start = insert_beg(); break;
            case 2: start = insert_end(); break;
            case 3: start = insert_after(); break;
            case 4: start = delete_beg(); break;
            case 5: start = delete_end(); break;
            case 6: start = delete_particular(); break;
            case 7: display(start); break;
            case 8: exit(0);
            default: printf("Invalid Choice! Please try again.\n");
        }
    }
    return 0;
}
