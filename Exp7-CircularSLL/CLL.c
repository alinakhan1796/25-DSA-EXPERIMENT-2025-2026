#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* head = NULL;

// Insert at beginning
void insertAtBeginning(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;

    if (head == NULL) {
        head = newNode;
        newNode->next = head;
    } else {
        struct Node* temp = head;
        while (temp->next != head) {
            temp = temp->next;
        }
        newNode->next = head;
        temp->next = newNode;
        head = newNode;
    }
    printf("\nInserted %d at beginning.\n", value);
}

// Insert at end
void insertAtEnd(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;

    if (head == NULL) {
        head = newNode;
        newNode->next = head;
    } else {
        struct Node* temp = head;
        while (temp->next != head) {
            temp = temp->next;
        }
        temp->next = newNode;
        newNode->next = head;
    }
    printf("\nInserted %d at end.\n", value);
}

// Delete from beginning
void deleteAtBeginning() {
    if (head == NULL) {
        printf("\nList is empty.\n");
        return;
    }

    struct Node* temp = head;

    if (head->next == head) {
        printf("\nDeleted %d from beginning.\n", head->data);
        free(head);
        head = NULL;
        return;
    }

    struct Node* last = head;
    while (last->next != head) {
        last = last->next;
    }

    printf("\nDeleted %d from beginning.\n", head->data);
    last->next = head->next;
    free(head);
    head = last->next;
}

// Delete from end
void deleteAtEnd() {
    if (head == NULL) {
        printf("\nList is empty.\n");
        return;
    }

    struct Node* temp = head;

    if (head->next == head) {
        printf("\nDeleted %d from end.\n", head->data);
        free(head);
        head = NULL;
        return;
    }

    struct Node* prev = NULL;
    while (temp->next != head) {
        prev = temp;
        temp = temp->next;
    }

    printf("\nDeleted %d from end.\n", temp->data);
    prev->next = head;
    free(temp);
}

// Display list
void display() {
    if (head == NULL) {
        printf("\nList is empty.\n");
        return;
    }

    struct Node* temp = head;
    printf("\nCircular List: ");
    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("(back to head)\n");
}

int main() {
    int choice, value;

    while (1) {
        printf("\n--- Circular Linked List Menu ---\n");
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