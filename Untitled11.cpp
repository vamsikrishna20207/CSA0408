#include <stdio.h>

void thread1() {
    printf("Thread 1 is running\n");
}

void thread2() {
    printf("Thread 2 is running\n");
}

int main() {
    // Simulate threads running
    thread1();
    thread2();

    return 0;
}
