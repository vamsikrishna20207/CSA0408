#include <stdio.h>

int main() {
    int buffer = 0;
    int produce, consume;

    printf("Enter item to produce: ");
    scanf("%d", &produce);
    buffer = produce;
    printf("Producer produced: %d\n", buffer);

    printf("Enter item to consume: ");
    scanf("%d", &consume);
    if(consume == buffer) {
        printf("Consumer consumed: %d\n", buffer);
        buffer = 0;
    } else {
        printf("Consumer cannot consume: item mismatch\n");
    }

    return 0;
}
