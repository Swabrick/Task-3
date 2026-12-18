
#include <stdio.h>
#define SIZE 5

int deque[SIZE];
int front = -1, rear = -1;

void insertRear(int value) {
    if ((front == 0 && rear == SIZE - 1) ||
        (front == rear + 1)) {
        printf("Deque is Full\n");
        return;
    }

    if (front == -1) {
        front = rear = 0;
    }
    else if (rear == SIZE - 1) {
        rear = 0;
    }
    else {
        rear++;
    }

    deque[rear] = value;
}

int main() {
    insertRear(20);
    printf("Inserted at rear: %d\n", deque[rear]);

    return 0;
}
