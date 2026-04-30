#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* createList(int n) {
    struct Node *head = NULL, *temp = NULL, *newNode;
    int x;

    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        newNode = (struct Node*)malloc(sizeof(struct Node));
        newNode->data = x;
        newNode->next = NULL;

        if (head == NULL) {
            head = temp = newNode;
        } else {
            temp->next = newNode;
            temp = newNode;
        }
    }
    return head;
}

int length(struct Node* head) {
    int count = 0;
    while (head != NULL) {
        count++;
        head = head->next;
    }
    return count;
}

struct Node* rotateRight(struct Node* head, int k) {
    if (head == NULL || head->next == NULL || k == 0)
        return head;

    int len = length(head);
    k = k % len;

    if (k == 0)
        return head;

    struct Node *temp = head, *newTail;
    
    // Find new tail (len - k - 1)
    for (int i = 1; i < len - k; i++) {
        temp = temp->next;
    }

    newTail = temp;
    struct Node* newHead = temp->next;

    // Break the list
    newTail->next = NULL;

    // Go to end of new list
    temp = newHead;
    while (temp->next != NULL) {
        temp = temp->next;
    }

    // Connect end to old head
    temp->next = head;

    return newHead;
}

void display(struct Node* head) {
    while (head != NULL) {
        printf("%d ", head->data);
        head = head->next;
    }
}

int main() {
    int n, k;

    scanf("%d", &n);
    struct Node* head = createList(n);

    scanf("%d", &k);

    head = rotateRight(head, k);

    display(head);

    return 0;
}