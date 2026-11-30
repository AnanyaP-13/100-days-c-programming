//Q138: Print all enum names and integer values using a loop.

#include <stdio.h>

enum Color { RED, YELLOW, GREEN };

int main() {
    int i;
    char *names[] = {"RED", "YELLOW", "GREEN"};

    for(i = 0; i < 3; i++) {
        printf("%s=%d\n", names[i], i);
    }

    return 0;
}