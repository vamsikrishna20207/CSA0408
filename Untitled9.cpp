#include <stdio.h>

int main() {
    int shared = 0; // simulate shared memory

    // Simulate child writing
    shared = 100;
    printf("Child wrote: %d\n", shared);

    // Simulate parent reading
    printf("Parent reads: %d\n", shared);

    return 0;
}
