#include <stdio.h>
#include <stdlib.h>

// Structure for node
struct Node {
    int data;
    struct Node* next;
};

struct Node* head = NULL;

// Function to insert at beginning
void insertAtBeginning(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = head;
    head = newNode;
    printf("\nInserted %d at beginning.\n", value);
}

// Function to insert at end
void insertAtEnd(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
    } else {
        struct Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
    printf("\nInserted %d at end.\n", value);
}

// Function to delete from beginning
void deleteAtBeginning() {
    if (head == NULL) {
        printf("\nList is empty.\n");
        return;
    }
    struct Node* temp = head;
    printf("\nDeleted %d from beginning.\n", head->data);
    head = head->next;
    free(temp);
}

// Function to delete from end
void deleteAtEnd() {
    if (head == NULL) {
        printf("\nList is empty.\n");
        return;
    }
    struct Node* temp = head;
    if (temp->next == NULL) {
        printf("\nDeleted %d from end.\n", temp->data);
        free(temp);
        head = NULL;
        return;
    }
    while (temp->next->next != NULL) {
        temp = temp->next;
    }
    printf("\nDeleted %d from end.\n", temp->next->data);
    free(temp->next);
    temp->next = NULL;
}

// Function to display list
void display() {
    if (head == NULL) {
        printf("\nList is empty.\n");
        return;
    }
    struct Node* temp = head;
    printf("\nLinked List: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// Main function
int main() {
    int choice, value;

    while (1) {
        printf("\n--- Singly Linked List Menu ---\n");
        printf("1. Insert at Beginning\n2. Insert at End\n");
        printf("3. Delete from Beginning\n4. Delete from End\n");
        printf("5. Display\n6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                insertAtBeginning(value);
                break;
            case 2:
                printf("Enter value: ");
                scanf("%d", &value);
                insertAtEnd(value);
                break;
            case 3:
                deleteAtBeginning();
                break;
            case 4:
                deleteAtEnd();
                break;
            case 5:
                display();
                break;
            case 6:
                exit(0);
            default:
                printf("\nInvalid choice! Try again.\n");
        }
    }
    return 0;
}