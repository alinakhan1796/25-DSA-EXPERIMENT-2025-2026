#include <stdio.h>
#include <stdlib.h>
#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

// Check if queue is empty
int isEmpty() {
    return (front == -1);
}

// Check if queue is full
int isFull() {
    return ((rear + 1) % MAX == front);
}

// Enqueue function
void enqueue(int value) {
    if (isFull()) {
        printf("\nQueue Overflow! Cannot insert %d\n", value);
        return;
    }
    if (front == -1) {  // First insertion
        front = rear = 0;
    } else {
        rear = (rear + 1) % MAX;
    }
    queue[rear] = value;
    printf("\nInserted %d into Circular Queue.\n", value);
}

// Dequeue function
void dequeue() {
    if (isEmpty()) {
        printf("\nQueue Underflow! No element to delete.\n");
        return;
    }
    printf("\nDeleted %d from Circular Queue.\n", queue[front]);
    if (front == rear) {
        // Only one element
        front = rear = -1;
    } else {
        front = (front + 1) % MAX;
    }
}

// Peek function
void peek() {
    if (isEmpty()) {
        printf("\nCircular Queue is empty.\n");
    } else {
        printf("\nFront element: %d\n", queue[front]);
    }
}

// Display function
void display() {
    if (isEmpty()) {
        printf("\nCircular Queue is empty.\n");
        return;
    }
    printf("\nCircular Queue elements: ");
    int i = front;
    while (1) {
        printf("%d ", queue[i]);
        if (i == rear) break;
        i = (i + 1) % MAX;
    }
    printf("\n");
}

// Main function
int main() {
    int choice, value;

    while (1) {
        printf("\n--- Circular Queue Menu ---\n");
        printf("1. Enqueue\n2. Dequeue\n3. Peek\n4. Display\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &value);
                enqueue(value);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                peek();
                break;
            case 4:
                display();
                break;
            case 5:
                exit(0);
            default:
                printf("\nInvalid choice! Try again.\n");
        }
    }

    return 0;
}