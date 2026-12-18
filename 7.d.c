
#include <stdio.h>
#define SIZE 5

int deque[SIZE];
int front = -1, rear = -1;

void deleteRear() {
    if (front == -1) {
        printf("Deque is Empty\n");
        return;
    }

    printf("Deleted from rear: %d\n", deque[rear]);

    if (front == rear) {
        front = rear = -1;
    }
    else if (rear == 0) {
        rear = SIZE - 1;
    }
    else {
        rear--;
    }
}

int main() {
    deque[0] = 10;
    deque[1] = 20;
    front = 0;
    rear = 1;

    deleteRear();

    return 0;
}
