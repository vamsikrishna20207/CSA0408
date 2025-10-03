#include <stdio.h>

int main() {
    int mutex = 0;
    int p1_request, p2_request;

    printf("Does Process 1 want critical section? (1/0): ");
    scanf("%d", &p1_request);
    printf("Does Process 2 want critical section? (1/0): ");
    scanf("%d", &p2_request);

    if(p1_request && mutex == 0) {
        mutex = 1;
        printf("Process 1 enters critical section\n");
        mutex = 0;
    }

    if(p2_request && mutex == 0) {
        mutex = 1;
        printf("Process 2 enters critical section\n");
        mutex = 0;
    }

    return 0;
}
