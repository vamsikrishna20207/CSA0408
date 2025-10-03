#include <stdio.h>

int main() {
    int n;
    printf("Enter number of file blocks: ");
    scanf("%d", &n);
    int index[n];
    for(int i=0;i<n;i++){
        printf("Enter block %d content: ", i);
        scanf("%d", &index[i]);
    }

    printf("Access using index block:\n");
    for(int i=0;i<n;i++) printf("%d ", index[i]);
    printf("\n");

    return 0;
}
