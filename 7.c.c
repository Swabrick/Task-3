
#include <stdio.h>
#define SIZE 5

int deque[SIZE];
int front = -1, rear = -1;

void deleteFront() {
    if (front == -1) {
        printf("Deque is Empty\n");
        return;
    }

    printf("Deleted from front: %d\n", deque[front]);

    if (front == rear) {
        front = rear = -1;
    }
    else if (front == SIZE - 1) {
        front = 0;
    }
    else {
        front++;
    }
}

int main() {
    deque[0] = 10;
    deque[1] = 20;
    front = 0;
    rear = 1;

    deleteFront();

    return 0;
}
