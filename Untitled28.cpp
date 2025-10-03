#include <stdio.h>
#include <string.h>

int main() {
    int n;
    char pattern[20];
    printf("Enter number of lines: ");
    scanf("%d", &n);
    char lines[n][100];
    getchar(); // consume newline
    for(int i=0;i<n;i++) fgets(lines[i],100,stdin);

    printf("Enter pattern to search: ");
    scanf("%s", pattern);

    printf("Lines containing pattern:\n");
    for(int i=0;i<n;i++){
        if(strstr(lines[i], pattern)) printf("%s", lines[i]);
    }

    return 0;
}
