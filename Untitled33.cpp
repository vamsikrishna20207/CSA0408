#include <stdio.h>

int main() {
    int n, frames;
    printf("Enter number of pages: ");
    scanf("%d", &n);
    int pages[n];
    for(int i=0;i<n;i++) scanf("%d", &pages[i]);
    printf("Enter number of frames: ");
    scanf("%d", &frames);

    int frame[frames], hit=0;
    for(int i=0;i<frames;i++) frame[i]=-1;

    for(int i=0;i<n;i++){
        int found=0;
        for(int j=0;j<frames;j++) if(frame[j]==pages[i]) found=1;
        if(found){ hit++; continue; }

        int farthest=0, replace=0;
        for(int j=0;j<frames;j++){
            int k;
            for(k=i+1;k<n;k++) if(frame[j]==pages[k]) break;
            if(k>farthest){ farthest=k; replace=j; }
        }
        frame[replace]=pages[i];
    }

    printf("Page hits: %d\n", hit);
    return 0;
}
