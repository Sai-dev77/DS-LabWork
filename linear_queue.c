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
        printf("Queue overflow, couldn't add %d.\n", ele);
        return;
    }
    queue[++rear] = ele;
    count++;
    printf("Added element: %d\n", ele);
}

void popElement(){
    if(isEmpty()){
        printf("Queue underflow.\n");
        return;
    }
    int ele = queue[++front];
    count--;
    printf("Removed element: %d\n", ele);
}

void display(){
    if(isEmpty()){
        return;
    }
    printf("Elements in queue: ");
    for(int i=front+1;i<=rear;i++){
        printf("%d ",queue[i]);
    }
    printf("\n");
}

int main(){
int option;
while(true){
    printf("\n--- Linear Queue Options ---\n");
    printf("1. Enqueue\n2. Dequeue\n3. Display\nChoose an option: ");
    scanf("%d",&option);
    switch(option){
    case 1:
            int ele;
            printf("Enter element to enqueue: ");
            scanf("%d", &ele);
            addElement(ele);
            break; // done by Sai Chiranth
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
