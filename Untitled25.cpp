#include <stdio.h>

int main() {
    char data[100];
    printf("Enter data to write to file: ");
    scanf("%s", data);

    printf("Simulating write() -> Data: %s\n", data);
    printf("Simulating read() -> Data: %s\n", data);
    printf("Simulating seek() -> Move pointer to start\n");
    printf("Simulating stat() -> File size: %ld\n", sizeof(data));

    return 0;
}
