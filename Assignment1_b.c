#include <stdio.h>

/* Snippet B - Logical error fixed:
   1. Replaced assignment operator (=)
      with comparison operator (>=).
   2. Correctly checks whether marks
      are greater than or equal to 40.
*/

int main() {
    int marks = 35;

    printf("Checking student result...\n");

    if (marks >= 40) {
        printf("Student has passed!\n");
    } else {
        printf("Student has failed.\n");
    }

    return 0;
}
