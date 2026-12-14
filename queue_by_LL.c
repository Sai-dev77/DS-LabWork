#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
struct node {
    int data;
    struct node* next;
};

struct node* head = NULL;
struct node* tail = NULL;
int count=0;

void enque(int ele){
    struct node* newNode = (struct node*) malloc(sizeof(struct node));
    newNode->data = ele;
    newNode->next = NULL;
    if(count==0)
    {
        head = newNode;
        tail = newNode;
        count++;
        return;
    }
    tail->next = newNode;
    tail = newNode;
    count++;
}

void deque(){
    if(count==0){
            printf("Empty Queue.\n");
        return;
    }
    struct node* newNode = head;
    head = head->next;
    free(newNode);
    count--;
}

void displayQueue(){
    struct node* newNode = head;
    printf("Queue elements: ");
    while(newNode!=NULL){
        printf("%d ",newNode->data);
        newNode = newNode->next;
    }
    printf("\n");
}

int main() {
    struct Node* head = NULL;
    int option, pos, ele;

    while (true) {
        printf("\n--- Queue Operations ---\n");
        printf("1. Enqueue element\n");
        printf("2. Display queue\n");
        printf("3. Dequeue element\n");
        printf("Choose an option: ");

        if (scanf("\n %d", &option) != 1) {
            printf("Invalid input. Exiting.\n");
            break;
        }

        switch (option) {
            case 1:
                printf("Enter the element to add: ");
                scanf("%d", &ele);
                enque(ele);
                break;
            case 2:
                displayQueue();
                break;
            case 3:
                deque();
                break;
            default:
                printf("Invalid option.\n");
        }
    }

    return 0;
}
