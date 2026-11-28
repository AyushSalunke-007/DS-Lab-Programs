#include<stdio.h>
#include<stdlib.h>
#define max 5
int stack[max];
int top=-1;

void PUSH (int item){
if(top==max-1)
    printf("Stack is Full, Overflow!\n");
else{

    top+=1;
    stack[top]=item;

}
}

void POP(){
int item;
if(top==-1){
    printf("Stack is Empty,Underflow!\n");
}
else{
    item=stack[top];
    top-=1;
    printf("The deleted Element is %d",item);
}
}

void Display(){
    if(top==-1){
    printf("Stack is Empty,Underflow!\n");
}
else{
    for(int i=top;i>=0;i--){
        printf("%d \t",stack[i]);
    }
    printf("\n");
}

}

void main(){
int choice,item;
while(1){
    printf("1:PUSH\n 2:POP\n 3:DISPLAY\n 4:EXIT\n");

    printf("Enter your choice:");
    scanf("%d",&choice);
    switch(choice){
    case 1:
        printf("Enter the element to be inserted:");
        scanf("%d",&item);
        PUSH(item);
        break;
    case 2:POP();
        break;

    case 3:Display();
        break;

    case 4:exit(0);

    default : printf("Invalid Input,Try Again!");
    }
}
}

