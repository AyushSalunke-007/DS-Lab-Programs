
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_PATIENTS 100


typedef struct {
    int id;
    char name[50];
    int age;
    int priority;
} Patient;

typedef struct {
    Patient patients[MAX_PATIENTS];
    int size;
} PriorityQueue;

void initQueue(PriorityQueue *pq) {
    pq->size = 0;
}

void addPatient(PriorityQueue *pq) {
    if (pq->size >= MAX_PATIENTS) {
        printf("\nError: Patient Queue is full!\n");
        return;
    }

    Patient p;
    printf("\nEnter Patient ID: ");
    scanf("%d", &p.id);
    getchar();

    printf("Enter Patient Name: ");
    fgets(p.name, sizeof(p.name), stdin);
    p.name[strcspn(p.name, "\n")] = '\0';
    printf("Enter Age: ");
    scanf("%d", &p.age);

    printf("Enter Patient Type (1 for Emergency, 2 for Normal): ");
    scanf("%d", &p.priority);

    if (p.priority != 1 && p.priority != 2) {
        printf("Invalid priority choice! Setting to Normal (2) by default.\n");
        p.priority = 2;
    }

    pq->patients[pq->size] = p;
    pq->size++;

    printf("\nPatient added successfully!\n");
}

void servePatient(PriorityQueue *pq) {
    if (pq->size == 0) {
        printf("\nNo patients waiting to be served.\n");
        return;
    }

    int highestPriorityIdx = 0;
    for (int i = 1; i < pq->size; i++) {
        if (pq->patients[i].priority < pq->patients[highestPriorityIdx].priority) {
            highestPriorityIdx = i;
        }
    }

    Patient served = pq->patients[highestPriorityIdx];

    printf("\n--- SERVING PATIENT ---");
    printf("\nID       : %d", served.id);
    printf("\nName     : %s", served.name);
    printf("\nAge      : %d", served.age);
    printf("\nCategory : %s\n", (served.priority == 1) ? "EMERGENCY" : "Normal");

    for (int i = highestPriorityIdx; i < pq->size - 1; i++) {
        pq->patients[i] = pq->patients[i + 1];
    }
    pq->size--;
}

void displayQueue(PriorityQueue *pq) {
    if (pq->size == 0) {
        printf("\nNo patients currently waiting.\n");
        return;
    }

    printf("\n================ WAITING PATIENTS QUEUE ================\n");
    printf("%-8s %-25s %-6s %-12s\n", "ID", "Name", "Age", "Category");
    printf("--------------------------------------------------------\n");

    for (int i = 0; i < pq->size; i++) {
        printf("%-8d %-25s %-6d %-12s\n",
               pq->patients[i].id,
               pq->patients[i].name,
               pq->patients[i].age,
               (pq->patients[i].priority == 1) ? "EMERGENCY" : "Normal");
    }
    printf("========================================================\n");
}

int main() {
    PriorityQueue hospitalQueue;
    initQueue(&hospitalQueue);

    int choice;

    while (1) {
        printf("\n--- HOSPITAL PATIENT MANAGEMENT SYSTEM ---");
        printf("\n1. Register New Patient");
        printf("\n2. Serve Next Patient");
        printf("\n3. Display Waiting Queue");
        printf("\n4. Exit");
        printf("\nEnter your choice (1-4): ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Exiting program.\n");
            break;
        }

        switch (choice) {
            case 1:
                addPatient(&hospitalQueue);
                break;
            case 2:
                servePatient(&hospitalQueue);
                break;
            case 3:
                displayQueue(&hospitalQueue);
                break;
            case 4:
                printf("\nExiting System. Stay healthy!\n");
                exit(0);
            default:
                printf("\nInvalid choice! Please try again.\n");
        }
    }

    return 0;
}




























/*

#include <stdio.h>

#define MAX 50

int emergencyQueue[MAX];
int normalQueue[MAX];

int emergencyFront = 0, emergencyRear = 0;
int normalFront = 0, normalRear = 0;

void registerPatient() {
    int id, type;
    printf("\nEnter Patient ID: ");
    scanf("%d", &id);

    printf("Select Type (1 = Emergency, 2 = Normal): ");
    scanf("%d", &type);

    if (type == 1) {
        if (emergencyRear < MAX) {
            emergencyQueue[emergencyRear++] = id;
            printf("Patient %d registered as EMERGENCY.\n", id);
        } else {
            printf("Emergency queue full!\n");
        }
    } else {
        if (normalRear < MAX) {
            normalQueue[normalRear++] = id;
            printf("Patient %d registered as Normal.\n", id);
        } else {
            printf("Normal queue full!\n");
        }
    }
}

void servePatient() {
    if (emergencyFront < emergencyRear) {
        printf("\nSERVED: Emergency Patient ID %d\n", emergencyQueue[emergencyFront++]);
    }
    else if (normalFront < normalRear) {
        printf("\nSERVED: Normal Patient ID %d\n", normalQueue[normalFront++]);
    }
    else {
        printf("\nNo patients waiting in queue.\n");
    }
}

void displayQueue() {
    printf("\n--- WAITING PATIENTS ---");

    printf("\nEmergency: ");
    if (emergencyFront == emergencyRear) {
        printf("None");
    } else {
        for (int i = emergencyFront; i < emergencyRear; i++) {
            printf("[%d] ", emergencyQueue[i]);
        }
    }

    printf("\nNormal   : ");
    if (normalFront == normalRear) {
        printf("None");
    } else {
        for (int i = normalFront; i < normalRear; i++) {
            printf("[%d] ", normalQueue[i]);
        }
    }
    printf("\n");
}

int main() {
    int choice;

    while (1) {
        printf("\n--- SYSTEM MENU ---");
        printf("\n1. Register Patient");
        printf("\n2. Serve Patient");
        printf("\n3. View Queue");
        printf("\n4. Exit");
        printf("\nEnter choice (1-4): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: registerPatient(); break;
            case 2: servePatient(); break;
            case 3: displayQueue(); break;
            case 4: return 0;
            default: printf("Invalid choice!\n");
        }
    }
}

*/

































