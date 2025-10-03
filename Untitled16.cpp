#include <stdio.h>

struct Employee {
    int id;
    char name[20];
};

int main() {
    int n;
    printf("Enter number of employees: ");
    scanf("%d", &n);

    struct Employee emp[n];
    for(int i=0; i<n; i++) {
        printf("Enter ID and name for employee %d: ", i+1);
        scanf("%d %s", &emp[i].id, emp[i].name);
    }

    int pos;
    printf("Enter position of employee to access (0-%d): ", n-1);
    scanf("%d", &pos);

    if(pos >=0 && pos < n)
        printf("Employee at position %d: ID=%d, Name=%s\n", pos, emp[pos].id, emp[pos].name);
    else
        printf("Invalid position\n");

    return 0;
}
