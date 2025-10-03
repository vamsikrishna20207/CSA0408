#include <stdio.h>

int main() {
    int readers, writer;
    printf("Enter number of readers: ");
    scanf("%d", &readers);
    printf("Is writer active? (1=yes, 0=no): ");
    scanf("%d", &writer);

    if(readers > 0) {
        printf("%d reader(s) are reading\n", readers);
    }

    if(writer == 1 && readers == 0) {
        printf("Writer is writing\n");
    } else if(writer == 1) {
        printf("Writer waits as readers are reading\n");
    }

    return 0;
}
