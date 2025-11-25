#include <stdio.h>
#define MAX_SIZE 5
int queue_array[MAX_SIZE];
int front = -1;
int rear = -1;
void enqueue(int item) {
    if (rear == MAX_SIZE - 1) {
        printf("Queue Overflow!\n");
    } else {
        if (front == -1)
            front = 0;
        rear++;
        queue_array[rear] = item;
        printf("%d enqueued to queue.\n", item);
    }
}
void dequeue() {
    if (front == -1 || front > rear) {
        printf("Queue Underflow!\n");
    } else {
        printf("%d dequeued from queue.\n", queue_array[front]);
        front++;
        if (front > rear) { 
            front = -1;
            rear = -1;
        }
    }
}
void display() {
    if (front == -1) {
        printf("Queue is empty.\n");
    } else {
        printf("Queue elements: ");
        for (int i = front; i <= rear; i++) {
            printf("%d ", queue_array[i]);
        }
        printf("\n");
    }
}
int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    display();
    dequeue();
    display();
    enqueue(40);
    enqueue(50);
    enqueue(60); 
    display();
    dequeue();
    dequeue();
    dequeue();
    dequeue(); 
    display();
    return 0;
}
