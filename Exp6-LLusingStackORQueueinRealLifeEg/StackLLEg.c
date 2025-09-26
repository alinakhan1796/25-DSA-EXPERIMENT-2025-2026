#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Node structure
struct Node {
    char page[50];
    struct Node* next;
};

struct Node* top = NULL;

// Push new page (visit new page)
void visitPage(char* url) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    strcpy(newNode->page, url);
    newNode->next = top;
    top = newNode;
    printf("Visited: %s\n", url);
}

// Pop (back button)
void back() {
    if (top == NULL) {
        printf("No history left!\n");
        return;
    }
    struct Node* temp = top;
    printf("Back from: %s\n", temp->page);
    top = top->next;
    free(temp);
}

// Show current page
void currentPage() {
    if (top == NULL) {
        printf("No page opened.\n");
        return;
    }
    printf("Current page: %s\n", top->page);
}

int main() {
    visitPage("google.com");
    visitPage("youtube.com");
    visitPage("github.com");

    currentPage();
    back();
    currentPage();
    back();
    currentPage();

    return 0;
}
