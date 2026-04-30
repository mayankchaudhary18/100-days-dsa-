#include <stdio.h>
#include <stdlib.h>

#define MAX 1000

struct Node {
    int data;
    struct Node* next;
};

// Create node
struct Node* createNode(int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->next = NULL;
    return newNode;
}

// Add edge (undirected)
void addEdge(struct Node* adj[], int u, int v) {
    struct Node* newNode = createNode(v);
    newNode->next = adj[u];
    adj[u] = newNode;
}

// Queue implementation
int queue[MAX];
int front = 0, rear = 0;

void enqueue(int x) {
    queue[rear++] = x;
}

int dequeue() {
    return queue[front++];
}

int isEmpty() {
    return front == rear;
}

void BFS(struct Node* adj[], int s, int n) {
    int visited[n];

    for (int i = 0; i < n; i++)
        visited[i] = 0;

    visited[s] = 1;
    enqueue(s);

    while (!isEmpty()) {
        int curr = dequeue();
        printf("%d ", curr);

        struct Node* temp = adj[curr];

        while (temp != NULL) {
            int neigh = temp->data;

            if (!visited[neigh]) {
                visited[neigh] = 1;
                enqueue(neigh);
            }
            temp = temp->next;
        }
    }
}

int main() {
    int n;
    scanf("%d", &n);

    struct Node* adj[n];

    for (int i = 0; i < n; i++) {
        adj[i] = NULL;
    }

    // Input adjacency list
    for (int i = 0; i < n; i++) {
        int count;
        scanf("%d", &count);

        for (int j = 0; j < count; j++) {
            int v;
            scanf("%d", &v);
            addEdge(adj, i, v);
        }
    }

    int s;
    scanf("%d", &s);

    BFS(adj, s, n);

    return 0;
}