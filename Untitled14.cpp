#include <stdio.h>

int main() {
    int n;
    printf("Enter number of files: ");
    scanf("%d", &n);

    char files[n][20];
    for(int i=0; i<n; i++){
        printf("Enter file %d name: ", i+1);
        scanf("%s", files[i]);
    }

    printf("Files in single-level directory:\n");
    for(int i=0; i<n; i++) printf("%s\n", files[i]);

    return 0;
}
