#include <stdio.h>

int main() {
    int total, p1, p2;
    printf("Enter total available resources: ");
    scanf("%d", &total);
    printf("Enter resources requested by process 1 and process 2: ");
    scanf("%d %d", &p1, &p2);

    if(p1 + p2 <= total)
        printf("Request can be granted safely\n");
    else
        printf("Request cannot be granted to avoid deadlock\n");

    return 0;
}
