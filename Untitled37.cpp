#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
    int n, head, total_movement = 0;

    printf("Enter number of disk requests: ");
    scanf("%d", &n);

    int requests[n];
    printf("Enter disk requests: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &requests[i]);
    }

    printf("Enter initial head position: ");
    scanf("%d", &head);

    for (int i = 0; i < n; i++) {
        total_movement += abs(requests[i] - head);
        head = requests[i];
    }

    printf("Total head movement = %d\n", total_movement);
    return 0;
}
