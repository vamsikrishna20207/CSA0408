#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main() {
    int n, head, disk_size, total_movement = 0;

    printf("Enter number of requests: ");
    scanf("%d", &n);
    int requests[n];
    printf("Enter disk requests: ");
    for (int i = 0; i < n; i++) scanf("%d", &requests[i]);

    printf("Enter initial head position: ");
    scanf("%d", &head);

    printf("Enter disk size: ");
    scanf("%d", &disk_size);

    int start = 0, end = disk_size - 1;

    // bubble sort
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (requests[j] > requests[j + 1]) {
                int temp = requests[j];
                requests[j] = requests[j + 1];
                requests[j + 1] = temp;
            }

    printf("Head movement sequence: %d ", head);

    // move in increasing direction
    for (int i = 0; i < n; i++) {
        if (requests[i] >= head) {
            total_movement += abs(requests[i] - head);
            head = requests[i];
            printf("-> %d ", head);
        }
    }

    total_movement += abs(end - head); // go to end
    head = start;                        // jump to start
    total_movement += abs(end - start);
    printf("-> %d ", head);

    for (int i = 0; i < n; i++) {
        if (requests[i] < head) {
            total_movement += abs(requests[i] - head);
            head = requests[i];
            printf("-> %d ", head);
        }
    }

    printf("\nTotal head movement: %d\n", total_movement);
    return 0;
}
