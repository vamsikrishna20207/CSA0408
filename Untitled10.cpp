#include <stdio.h>
#include <string.h>

int main() {
    char message[100]; // simulate message queue

    // Simulate child sending
    strcpy(message, "Hello from child");
    printf("Child sent: %s\n", message);

    // Simulate parent receiving
    printf("Parent received: %s\n", message);

    return 0;
}
