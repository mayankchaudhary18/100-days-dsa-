#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* top = NULL;

void push(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = top;
    top = newNode;
}

int pop() {
    if (top == NULL) {
        return -1;
    }
    struct Node* temp = top;
    int val = temp->data;
    top = top->next;
    free(temp);
    return val;
}

int evaluatePostfix(char exp[]) {
    int i = 0;

    while (exp[i] != '\0') {
        char ch = exp[i];

        // If operand (digit)
        if (isdigit(ch)) {
            push(ch - '0');  // convert char to int
        }
        // If operator
        else {
            int val2 = pop();
            int val1 = pop();

            switch (ch) {
                case '+': push(val1 + val2); break;
                case '-': push(val1 - val2); break;
                case '*': push(val1 * val2); break;
                case '/': push(val1 / val2); break;
            }
        }
        i++;
    }

    return pop();
}

int main() {
    char exp[100];

    scanf("%s", exp);

    int result = evaluatePostfix(exp);

    printf("%d", result);

    return 0;
}