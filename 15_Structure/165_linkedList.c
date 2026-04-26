#include <stdio.h>
#include <stdlib.h>

// Step 1: Create node structure
struct Node {
    int data;
    struct Node *next;
};

int main() {
    struct Node *head, *second, *third;

    // Step 2: Allocate memory for nodes
    head = (struct Node*) malloc(sizeof(struct Node));
    second = (struct Node*) malloc(sizeof(struct Node));
    third = (struct Node*) malloc(sizeof(struct Node));

    // Step 3: Assign data
    head->data = 10;
    second->data = 20;
    third->data = 30;

    // Step 4: Link nodes
    head->next = second;
    second->next = third;
    third->next = NULL;

    // Step 5: Print linked list
    struct Node *temp = head;
    printf("Linked List: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL");

    return 0;
}