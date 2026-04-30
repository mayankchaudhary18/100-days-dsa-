#include <stdio.h>
#include <stdlib.h>

#define MAX 1000

// Node structure
struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};

// Queue for BFS
struct QNode {
    struct Node* node;
    int hd;
};

// Create node
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->left = newNode->right = NULL;
    return newNode;
}

// Build tree from level order
struct Node* buildTree(int arr[], int n) {
    if (n == 0 || arr[0] == -1)
        return NULL;

    struct Node* root = createNode(arr[0]);

    struct Node* queue[MAX];
    int front = 0, rear = 0;

    queue[rear++] = root;

    int i = 1;

    while (i < n && front < rear) {
        struct Node* curr = queue[front++];

        // Left child
        if (i < n && arr[i] != -1) {
            curr->left = createNode(arr[i]);
            queue[rear++] = curr->left;
        }
        i++;

        // Right child
        if (i < n && arr[i] != -1) {
            curr->right = createNode(arr[i]);
            queue[rear++] = curr->right;
        }
        i++;
    }

    return root;
}

// Vertical order traversal
void verticalOrder(struct Node* root) {
    if (root == NULL)
        return;

    struct Node* queue[MAX];
    int hd[MAX];
    int front = 0, rear = 0;

    // range for HD
    int minHD = 0, maxHD = 0;

    struct Node* map[MAX][MAX];
    int size[MAX] = {0};
    int offset = MAX / 2;

    queue[rear] = root;
    hd[rear] = 0;
    rear++;

    while (front < rear) {
        struct Node* curr = queue[front];
        int h = hd[front];
        front++;

        int idx = h + offset;

        map[idx][size[idx]++] = curr;

        if (curr->left) {
            queue[rear] = curr->left;
            hd[rear] = h - 1;
            rear++;
        }

        if (curr->right) {
            queue[rear] = curr->right;
            hd[rear] = h + 1;
            rear++;
        }

        if (h < minHD) minHD = h;
        if (h > maxHD) maxHD = h;
    }

    for (int i = minHD; i <= maxHD; i++) {
        int idx = i + offset;
        for (int j = 0; j < size[idx]; j++) {
            printf("%d ", map[idx][j]->data);
        }
        printf("\n");
    }
}

// Main
int main() {
    int n;
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    struct Node* root = buildTree(arr, n);

    verticalOrder(root);

    return 0;
}