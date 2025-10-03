#include <stdio.h>

int main() {
    int philosophers = 5;
    int chopsticks[5] = {0}; // 0 = available, 1 = in use

    for(int i=0; i<philosophers; i++) {
        if(chopsticks[i] == 0 && chopsticks[(i+1)%5] == 0) {
            chopsticks[i] = 1;
            chopsticks[(i+1)%5] = 1;
            printf("Philosopher %d is eating\n", i+1);
            chopsticks[i] = 0;
            chopsticks[(i+1)%5] = 0;
        } else {
            printf("Philosopher %d is thinking\n", i+1);
        }
    }

    return 0;
}
