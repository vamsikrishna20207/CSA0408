#include <stdio.h>

int main() {
    int memory[10] = {0}; // 0 = free, 1 = allocated
    int size;

    printf("Enter process size to allocate (max 3): ");
    scanf("%d", &size);

    for(int i=0; i<=10-size; i++){
        int free = 1;
        for(int j=i; j<i+size; j++){
            if(memory[j] == 1) free = 0;
        }
        if(free){
            for(int j=i; j<i+size; j++) memory[j] = 1;
            break;
        }
    }

    printf("Memory blocks: ");
    for(int i=0; i<10; i++) printf("%d ", memory[i]);
    return 0;
}
