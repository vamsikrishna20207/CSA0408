#include <stdio.h>

int main() {
    int d, f;
    printf("Enter number of directories: ");
    scanf("%d", &d);
    printf("Enter number of files per directory: ");
    scanf("%d", &f);

    char dirs[d][f][20];
    for(int i=0; i<d; i++){
        for(int j=0; j<f; j++){
            printf("Enter file %d name in directory %d: ", j+1, i+1);
            scanf("%s", dirs[i][j]);
        }
    }

    printf("Two-level directory structure:\n");
    for(int i=0; i<d; i++){
        printf("Directory %d:\n", i+1);
        for(int j=0; j<f; j++)
            printf("  %s\n", dirs[i][j]);
    }

    return 0;
}
