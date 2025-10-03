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
        int worst = -1;
        for(int j=0;j<n;j++){
            if(blocks[j] >= process[i]){
                if(worst == -1 || blocks[j] > blocks[worst]) worst = j;
            }
        }
        if(worst != -1){
            printf("Process %d allocated to block %d\n", i+1, worst+1);
            blocks[worst] -= process[i];
        } else printf("Process %d cannot be allocated\n", i+1);
    }

    return 0;
}
