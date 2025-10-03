#include <process.h>  // for Windows
#include <stdio.h>

int main() {
    unsigned int pid = _getpid();
    printf("Current Process ID: %u\n", pid);
    return 0;
}
