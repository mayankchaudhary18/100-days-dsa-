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

int findIntersection(struct Node* head1, struct Node* head2) {
    struct Node* t1 = head1;

    while (t1 != NULL) {
        struct Node* t2 = head2;
        while (t2 != NULL) {
            if (t1->data == t2->data) {
                return t1->data;
            }
            t2 = t2->next;
        }
        t1 = t1->next;
    }
    return -1;
}

int main() {
    int n, m;
    
    scanf("%d", &n);
    struct Node* head1 = createList(n);

    scanf("%d", &m);
    struct Node* head2 = createList(m);

    int result = findIntersection(head1, head2);

    if (result == -1)
        printf("No Intersection");
    else
        printf("%d", result);

    return 0;
}