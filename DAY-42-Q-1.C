#include <stdio.h>
#include <stdlib.h>

#define MAX 100

// Queue structure
struct Queue {
    int arr[MAX];
    int front, rear;
};

// Stack structure
struct Stack {
    int arr[MAX];
    int top;
};

// Initialize queue
void initQueue(struct Queue* q) {
    q->front = 0;
    q->rear = -1;
}

// Initialize stack
void initStack(struct Stack* s) {
    s->top = -1;
}

// Enqueue operation
void enqueue(struct Queue* q, int value) {
    q->arr[++q->rear] = value;
}

// Dequeue operation
int dequeue(struct Queue* q) {
    return q->arr[q->front++];
}

// Check if queue is empty
int isQueueEmpty(struct Queue* q) {
    return q->front > q->rear;
}

// Push to stack
void push(struct Stack* s, int value) {
    s->arr[++s->top] = value;
}

// Pop from stack
int pop(struct Stack* s) {
    return s->arr[s->top--];
}

// Check if stack is empty
int isStackEmpty(struct Stack* s) {
    return s->top == -1;
}

int main() {
    int N;
    scanf("%d", &N);

    struct Queue q;
    struct Stack s;

    initQueue(&q);
    initStack(&s);

    // Input queue elements
    for (int i = 0; i < N; i++) {
        int x;
        scanf("%d", &x);
        enqueue(&q, x);
    }

    // Step 1: Move queue elements to stack
    while (!isQueueEmpty(&q)) {
        push(&s, dequeue(&q));
    }

    // Step 2: Move back from stack to queue (reversed)
    while (!isStackEmpty(&s)) {
        enqueue(&q, pop(&s));
    }

    // Print reversed queue
    while (!isQueueEmpty(&q)) {
        printf("%d ", dequeue(&q));
    }

    return 0;
}