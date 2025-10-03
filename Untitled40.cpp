#include <stdio.h>

int main() {
    char filename[50];
    printf("Enter filename to check permissions: ");
    scanf("%s", filename);

    printf("\nPermissions:\n");
    printf("r -> read, w -> write, x -> execute\n");
    printf("User types:\n1. Owner\n2. Group\n3. Others\n");

    printf("\nExample: rwx for owner, r-x for group, r-- for others\n");
    printf("This can be checked in Linux using 'ls -l %s'\n", filename);

    return 0;
}
