#include<stdio.h>


char stack[20];
int top=-1;

void push(char x){
    stack[++top]=x;
}

char pop(){
    if(top == -1)
        return -1;
    else
        return stack[top--];
}

int main(){
    char str[200], *e;
    printf("Enter the string :: ");
    scanf("%s",str);
    e=str;
    while(*e != '\0'){
        if ((top==-1) || (*e!=stack[top])){
            push(*e);
            e++;
        }
        else if(*e==stack[top])
            e++;

    }

    for(int i=0;i<=top;i++)
        printf("%c",stack[i]);
    return 0;
}
