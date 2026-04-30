#include <stdio.h>
#include <string.h>

#define MAX 100

int dq[MAX];
int front = -1, rear = -1;

// Check empty
int empty() {
    return (front == -1);
}

// Size
int size() {
    if (empty()) return 0;
    return rear - front + 1;
}

// Push front
void push_front(int x) {
    if (front == -1) {
        front = rear = 0;
    } else if (front > 0) {
        front--;
    } else {
        printf("Overflow\n");
        return;
    }
    dq[front] = x;
}

// Push back
void push_back(int x) {
    if (rear == MAX - 1) {
        printf("Overflow\n");
        return;
    }
    if (front == -1) {
        front = rear = 0;
    } else {
        rear++;
    }
    dq[rear] = x;
}

// Pop front
int pop_front() {
    if (empty()) return -1;

    int val = dq[front];
    if (front == rear) {
        front = rear = -1;
    } else {
        front++;
    }
    return val;
}

// Pop back
int pop_back() {
    if (empty()) return -1;

    int val = dq[rear];
    if (front == rear) {
        front = rear = -1;
    } else {
        rear--;
    }
    return val;
}

// Front element
int get_front() {
    if (empty()) return -1;
    return dq[front];
}

// Back element
int get_back() {
    if (empty()) return -1;
    return dq[rear];
}

// Clear deque
void clear() {
    front = rear = -1;
}

// Reverse deque
void reverse() {
    if (empty()) return;

    int i = front, j = rear;
    while (i < j) {
        int temp = dq[i];
        dq[i] = dq[j];
        dq[j] = temp;
        i++; j--;
    }
}

// Sort deque (ascending)
void sort() {
    for (int i = front; i <= rear; i++) {
        for (int j = i + 1; j <= rear; j++) {
            if (dq[i] > dq[j]) {
                int temp = dq[i];
                dq[i] = dq[j];
                dq[j] = temp;
            }
        }
    }
}

// Print deque
void print() {
    if (empty()) {
        printf("Empty\n");
        return;
    }
    for (int i = front; i <= rear; i++) {
        printf("%d ", dq[i]);
    }
    printf("\n");
}

int main() {
    int n;
    scanf("%d", &n);

    while (n--) {
        char op[20];
        scanf("%s", op);

        if (strcmp(op, "push_front") == 0) {
            int x;
            scanf("%d", &x);
            push_front(x);
        }
        else if (strcmp(op, "push_back") == 0) {
            int x;
            scanf("%d", &x);
            push_back(x);
        }
        else if (strcmp(op, "pop_front") == 0) {
            printf("%d\n", pop_front());
        }
        else if (strcmp(op, "pop_back") == 0) {
            printf("%d\n", pop_back());
        }
        else if (strcmp(op, "front") == 0) {
            printf("%d\n", get_front());
        }
        else if (strcmp(op, "back") == 0) {
            printf("%d\n", get_back());
        }
        else if (strcmp(op, "size") == 0) {
            printf("%d\n", size());
        }
        else if (strcmp(op, "empty") == 0) {
            printf("%d\n", empty());
        }
        else if (strcmp(op, "clear") == 0) {
            clear();
        }
        else if (strcmp(op, "reverse") == 0) {
            reverse();
        }
        else if (strcmp(op, "sort") == 0) {
            sort();
        }
        else if (strcmp(op, "print") == 0) {
            print();
        }
    }

    return 0;
}