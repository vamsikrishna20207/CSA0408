#include <stdio.h>

int main() {
    int n, m;
    printf("Enter number of memory blocks: ");
    scanf("%d", &n);
    int blocks[n];
    for(int i=0;i<n;i++){
        printf("Enter size of block %d: ", i+1);
        scanf("%d", &blocks[i]);
    }

    printf("Enter number of processes: ");
    scanf("%d", &m);
    int process[m];
    for(int i=0;i<m;i++){
        printf("Enter size of process %d: ", i+1);
        scanf("%d", &process[i]);
    }

    for(int i=0;i<m;i++){
        int allocated = 0;
        for(int j=0;j<n;j++){
            if(blocks[j] >= process[i]){
                printf("Process %d allocated to block %d\n", i+1, j+1);
                blocks[j] -= process[i];
                allocated = 1;
                break;
            }
        }
        if(!allocated) printf("Process %d cannot be allocated\n", i+1);
    }

    return 0;
}
