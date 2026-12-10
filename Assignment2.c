
#include <stdio.h>

int main()
{
    // Declare variables
    int rollNo;
    char name[50];
    FILE *file;
    char buffer[100];

    // STEP 1: Open file in write mode
    file = fopen("student.txt", "w");

    // Check for file opening error
    if (file == NULL)
    {
        printf("Error opening file for writing!\n");
        return 1;
    }

    // Get input from the user
    printf("Enter Roll Number: ");
    scanf("%d", &rollNo);

    printf("Enter Name: ");
    scanf(" %49[^\n]", name);

    // Write data into the file
    fprintf(file, "Roll Number: %d\nName: %s\n",
            rollNo, name);

    // Close the file after writing
    fclose(file);

    printf("\nData successfully written to student.txt!\n");

    // STEP 2: Open file in read mode
    file = fopen("student.txt", "r");

    // Check for file reading error
    if (file == NULL)
    {
        printf("Error opening file for reading!\n");
        return 1;
    }

    // Read and display data from the file
    printf("\n--- Reading from student.txt ---\n");

    while (fgets(buffer, sizeof(buffer), file) != NULL)
    {
        printf("%s", buffer);
    }

    // Close the file
    fclose(file);

    return 0;
}
