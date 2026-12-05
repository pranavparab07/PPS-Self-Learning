#include <stdio.h> // Standard input/output header: provides FILE, fopen(), fprintf(), fgets(), fclose(), printf(), and scanf()

int main() {
    int n = 3; // Total number of student records to collect and save in the file
    int rollNo; // Variable to store a student's roll number (integer)
    char name[50]; // Character array to store a student's name (up to 49 characters + null terminator '\0')
    float marks; // Variable to store a student's marks (decimal/floating-point value)

    // --- STEP 1: WRITE MULTIPLE RECORDS TO A FILE ---
    // FILE is a structure type; 'file' is a pointer that tracks the open file stream.
    // fopen("class_records.txt", "w") opens "class_records.txt" in write mode ("w"):
    // creates the file if it does not exist, or overwrites existing contents if it does.
    FILE *file = fopen("class_records.txt", "w");

    // Always verify that fopen() succeeded; it returns NULL if the file cannot be opened.
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1; // Exit with status 1 to signal a file-opening error
    }

    printf("--- Enter Details for %d Students ---\n", n);

    // 'for' loop repeats from i = 0 to i = 2 (3 iterations total) to read each student's details.
    for (int i = 0; i < n; i++) {
        printf("\nStudent %d:\n", i + 1); // Print i + 1 so prompts show Student 1, Student 2, Student 3

        printf("Enter Roll Number: ");
        scanf("%d", &rollNo); // '%d' reads an integer; '&rollNo' passes the memory address of rollNo

        printf("Enter Name: ");
        scanf("%49s", name); // '%49s' reads a single word and caps input at 49 chars to prevent buffer overflow

        printf("Enter Marks: ");
        scanf("%f", &marks); // '%f' reads a float into the memory address of marks

        // fprintf() works like printf(), except it writes formatted text into 'file' instead of the terminal.
        // '%.2f' formats marks to 2 decimal places, and '\n' puts each student on a new line.
        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n", rollNo, name, marks);
    }

    // fclose() flushes any buffered data to disk and releases the file handle.
    // Every fopen() should have a matching fclose() to avoid data loss or resource leaks.
    fclose(file);
    printf("\nAll 3 records successfully written to 'class_records.txt'!\n\n");

    // --- STEP 2: READ ALL RECORDS BACK FROM THE FILE ---
    // Reopen "class_records.txt" in read mode ("r") so we can read back the saved records.
    file = fopen("class_records.txt", "r");

    // Check again that the file opened properly before attempting to read from it.
    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1; // Exit with status 1 on failure
    }

    printf("--- Reading Records from class_records.txt ---\n");
    char buffer[150]; // Buffer array to hold one line of text read from the file at a time

    // fgets() reads up to (sizeof(buffer) - 1) characters or until a newline '\n' is reached.
    // Once end-of-file (EOF) is reached, fgets() returns NULL and the while loop stops.
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer); // Print each line read from the file to the terminal
    }

    // Close the file pointer once all lines have been read.
    fclose(file);

    return 0; // Return 0 to indicate successful program execution
}