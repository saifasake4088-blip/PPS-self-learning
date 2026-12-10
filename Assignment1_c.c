#include <stdio.h>

/* Snippet C - Infinite loop fixed:
   1. Replaced count++ with count--.
   2. Decreases count towards zero.
   3. Loop now terminates when count
      becomes zero.
*/

int main() {
    int count = 5;

    printf("Starting countdown:\n");

    while (count > 0) {
        printf("Count: %d\n", count);
        count--;
    }

    printf("Done!\n");

    return 0;
}
