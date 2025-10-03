#include <stdio.h>

void thread_function(int id) {
    printf("Thread %d is running\n", id);
}

int main() {
    printf("Simulating create thread\n");
    thread_function(1);
    printf("Simulating join thread\n");
    printf("Simulating thread equal\n");
    printf("Simulating thread exit\n");

    return 0;
}
