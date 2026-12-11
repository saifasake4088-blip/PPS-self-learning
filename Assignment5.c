#include <stdio.h> // Include standard I/O library for printf, scanf, FILE, fopen, fprintf, fgets, and fclose

int main() // Program execution starts at main()
{
    // Declare variables used for student details and file operations
    int rollNo;          // Stores the student's integer roll number
    char name[50];       // Character array to store the student's name (up to 49 chars + '\0')
    FILE *file;          // File pointer used to reference and manipulate student.txt
    char buffer[100];    // Temporary buffer to hold each line read back from the file

    // STEP 1: Open the file in write mode ("w")
    // Creates student.txt if it does not exist, or overwrites it if it already exists
    file = fopen("student.txt", "w");

    // Verify that fopen() succeeded before attempting to write
    if (file == NULL) // fopen() returns NULL if the file could not be opened
    {
        printf("Error opening file for writing!\n"); // Inform the user of the failure
        return 1; // Exit the program with a non-zero status to indicate an error
    }

    // Collect student input from standard input (keyboard)
    printf("Enter Roll Number: "); // Prompt the user for their roll number
    scanf("%d", &rollNo);          // Read an integer and store it at the memory address of rollNo

    printf("Enter Name: ");        // Prompt the user for their name
    scanf(" %49[^\n]", name);      // Leading space skips leftover whitespace; %49[^\n] reads up to 49 chars including spaces until newline

    // Write formatted data to student.txt using fprintf()
    fprintf(file, "Roll Number: %d\nName: %s\n", rollNo, name);

    // Close the file stream so buffered data is flushed and system resources are released
    fclose(file);

    printf("\nData successfully written to student.txt!\n"); // Confirm write completion

    // STEP 2: Re-open student.txt in read mode ("r") to verify the saved contents
    file = fopen("student.txt", "r");

    // Verify that the file opened properly for reading
    if (file == NULL) // Returns NULL if opening in read mode fails
    {
        printf("Error opening file for reading!\n"); // Display error message
        return 1; // Exit early with error code 1
    }

    // Read and display the file contents line by line
    printf("\n--- Reading from student.txt ---\n"); // Section header for output

    // fgets() reads up to sizeof(buffer) - 1 characters or until a newline/EOF, returning NULL at end/error
    while (fgets(buffer, sizeof(buffer), file) != NULL)
    {
        printf("%s", buffer); // Print the line read into buffer
    }

    // Close the file after finishing reading
    fclose(file);

    return 0; // Indicate successful program execution
}
