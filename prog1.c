#include<stdio.h>
int size=4;
int top=-1;
int arr[100];

void push(int ele){
    if(top<size-1){
        arr[top+1] = ele;
        top++;
    }
    else{
        printf("Stack Overflow Error! Cannot add more elements.\n");
    }
}

void pop(){
    if(top==-1){
        printf("Stack Underflow!\n");
        return;
    }
    top--;
}
void peek(){
    int last = top;
    printf("Top index: %d\n", last);
}
void display(){
    if(top==-1){
        printf("No elements in stack.\n");
            return;
    }
    for(int i=top;i>-1;i--){
        printf("%d\n", arr[i]);
    }
}

int main(){
    int arr[size];
    for(;;){
        int option;
        printf("\n1. Push  2. Pop\n");
        printf("3. Peek  4. Display\n");
        printf("Choose an option: ");
        scanf("%d",&option);
        switch(option){
            case 1:
                printf("Enter the element to push: ");
                int temp;
                scanf("%d",&temp);
                push(temp);
                break;
            case 2:
                pop(); // done by Sai Chiranth
                break;
            case 3:
                peek();
                break;
            case 4:
                display();
                break;
            default:
                printf("Invalid Option.\n");
        }
    }
}

