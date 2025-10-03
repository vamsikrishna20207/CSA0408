#include <stdio.h>

int main() {
    int n;
    printf("Enter number of files: ");
    scanf("%d", &n);
    char files[n][20];
    for(int i=0;i<n;i++) scanf("%s", files[i]);

    printf("Files:\n");
    for(int i=0;i<n;i++) printf("%s  ", files[i]);
    printf("\n");

    return 0;
}
