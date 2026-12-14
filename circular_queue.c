// done by Sai Chiranth
#include<stdio.h>
#include<stdbool.h>
#define size 5
int front = -1;
int rear = -1;
int queue[size];
int count = 0;

bool isEmpty(){
    return count==0;
}
bool isFull(){
    return count == size;
}

void addElement(int ele){
    if(isFull()){
        printf("Queue overflow.\n");
        return;
    }
    rear = (rear+1)%size;
    queue[rear] = ele;
    count++;
    printf("Added element: %d\n", ele);
}

void popElement(){
    if(isEmpty()){
        printf("Queue underflow.\n");
        return;
    }
    front = (front+1) % size;
    int ele = queue[front];
    count--;
    printf("Removed element: %d\n", ele);
}

void display(){
    if(isEmpty()){
        return ;
    }
    printf("Queue elements: ");
    int pointer = front+1;
    for(int i=0;i<count;i++){
        printf("%d ",queue[pointer]);
        pointer = (pointer+1)%size;
    }
    printf("\n");
}

int main(){
int option;
while(true){
    printf("\n--- Circular Queue Options ---\n");
    printf("1. Push\n2. Pop\n3. Display\nChoose an option: ");
    scanf("%d",&option);
    switch(option){
    case 1:
            int ele;
            printf("Enter element to push: ");
            scanf("%d", &ele);
            addElement(ele);
            break;
    case 2:
        popElement();
        break;
    case 3:
        display();
        break;
    default:
        printf("Invalid option.\n");
        break;

    }
}
}
