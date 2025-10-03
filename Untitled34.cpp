#include <stdio.h>

int main() {
    int n;
    printf("Enter number of file records: ");
    scanf("%d", &n);

    int file[n];
    for(int i=0;i<n;i++){
        printf("Enter record %d: ", i+1);
        scanf("%d", &file[i]);
    }

    printf("Accessing record sequentially:\n");
    for(int i=0;i<n;i++) printf("%d ", file[i]);
    printf("\n");

    return 0;
}
