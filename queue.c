#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = -1;
int rear = -1;

void enqueue(int value) {
    if(rear == MAX - 1) {
        printf("Queue overflow\n");
        return;
    }
    if(front == -1) front = 0;  // first element
    rear++;
    queue[rear] = value;
    printf("%d enqueued\n", value);
}

void dequeue() {
    if(front == -1 || front > rear) {
        printf("Queue underflow\n");
        return;
    }
    printf("%d dequeued\n", queue[front]);
    front++;
}

int main() {
    enqueue(5);
    enqueue(10);
    enqueue(15);
    dequeue();
    enqueue(20);

    printf("Front element is: %d\n", queue[front]);
    return 0;
}