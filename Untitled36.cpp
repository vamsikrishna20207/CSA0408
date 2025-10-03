#include <stdio.h>
#include <stdlib.h>

typedef struct Block {
    int data;
    struct Block* next;
} Block;

typedef struct File {
    Block* start;
    Block* end;
} File;

Block* createBlock(int data) {
    Block* newBlock = (Block*)malloc(sizeof(Block));
    newBlock->data = data;
    newBlock->next = NULL;
    return newBlock;
}

int main() {
    File file;
    file.start = file.end = NULL;
    int n, data;

    printf("Enter number of blocks in the file: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter data for block %d: ", i + 1);
        scanf("%d", &data);
        Block* newBlock = createBlock(data);

        if (file.start == NULL) {
            file.start = file.end = newBlock;
        } else {
            file.end->next = newBlock;
            file.end = newBlock;
        }
    }

    printf("File contents: ");
    Block* temp = file.start;
    while (temp) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");}
