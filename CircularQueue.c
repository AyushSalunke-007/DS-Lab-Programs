
#include <stdio.h>
#include <stdlib.h>
int a[5];
int maxsize = 5;
int front = -1;
int rear = -1;

void insert(int n){
    if(front == (rear+1)%maxsize){
        printf("Queue is full\n");
    }
    else if(front == -1){
        front = 0, rear = 0;
        a[rear] = n;
    }
    else{
        rear = ((rear+1)%maxsize);
        a[rear] = n;
    }
}

void delete1(){

    int n;
    if(front == -1){
        printf("Queue is empty\n");
    }
    else if(front == rear){
        n = a[front];
        front = -1, rear = -1;
    }
    else{
        n = a[front];
        front = ((front+1)%maxsize);

    }
    printf("The deleted element is %d\n",n);
}

void display(){
    if(front == -1){
        printf("Queue is empty\n");
    }
    int i = front;
    while(1) {
        printf("%d\t", a[i]);
        if(i == rear)
            break;
        i = (i + 1) % maxsize;
    }
    printf("\n");

}

void main(){
int choice,item;
while(1){
    printf("1:Insert\n 2:Delete\n 3:DISPLAY\n 4:EXIT\n");

    printf("Enter your choice:");
    scanf("%d",&choice);
    switch(choice){
    case 1:
        printf("Enter the element to be inserted:");
        scanf("%d",&item);
        insert(item);
        break;
    case 2:delete1();
        break;

    case 3:display();
        break;

    case 4:exit(0);

    default : printf("Invalid Input,Try Again!");
    }
}
}

