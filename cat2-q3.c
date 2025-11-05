/*
Name:Mathias kioko 
Reg :CT100/G/26229/25
*/
#include <stdio.h>
#include <stdlib.h>

#define SIZE 10

// Function prototypes
void writeInputFile();
void processInputFile();
void displayFiles();

int main() {
    writeInputFile();      // Step 1: Get user input and store in input.txt
    processInputFile();    // Step 2: Compute sum and average -> output.txt
    displayFiles();        // Step 3: Display both files
    return 0;
}

// Step 1: Write 10 integers to input.txt
void writeInputFile() {
    FILE *fptr;
    int numbers[SIZE];

    fptr = fopen("input.txt", "w");   // Open in write-text mode
    if (fptr == NULL) {
        printf("Error: Could not open input.txt for writing.\n");
        exit(1);
    }

    printf("Enter %d integers:\n", SIZE);
    for (int i = 0; i < SIZE; i++) {
        printf("Number %d: ", i + 1);
        scanf("%d", &numbers[i]);
        fprintf(fptr, "%d\n", numbers[i]);   // Write as text (not binary)
    }

    fclose(fptr);
    printf("\n✅ Data successfully written to input.txt\n\n");
}

// Step 2: Read integers, calculate sum & average, and write to output.txt
void processInputFile() {
    FILE *fin, *fout;
    int num, count = 0, sum = 0;
    double avg;

    fin = fopen("input.txt", "r");
    if (fin == NULL) {
        printf("Error: Could not open input.txt for reading.\n");
        exit(1);
    }

    // Read integers from input.txt
    while (fscanf(fin, "%d", &num) == 1) {
        sum += num;
        count++;
    }
    fclose(fin);

    if (count == 0) {
        printf("Error: input.txt is empty or invalid.\n");
        exit(1);
    }

    avg = (double)sum / count;

    fout = fopen("output.txt", "w");
    if (fout == NULL) {
        printf("Error: Could not open output.txt for writing.\n");
        exit(1);
    }

    fprintf(fout, "Sum = %d\n", sum);
    fprintf(fout, "Average = %.2f\n", avg);
    fclose(fout);

    printf("✅ Sum and average successfully written to output.txt\n\n");
}

// Step 3: Display both files nicely
void displayFiles() {
    FILE *fptr;
    char line[100];

    printf("📄 Contents of input.txt:\n");
    printf("-------------------------\n");
    fptr = fopen("input.txt", "r");
    if (fptr == NULL) {
        printf("Error: Could not open input.txt for reading.\n");
        exit(1);
    }
    while (fgets(line, sizeof(line), fptr) != NULL) {
        printf("%s", line);
    }
    fclose(fptr);

    printf("\n📄 Contents of output.txt:\n");
    printf("--------------------------\n");
    fptr = fopen("output.txt", "r");
    if (fptr == NULL) {
        printf("Error: Could not open output.txt for reading.\n");
        exit(1);
    }
    while (fgets(line, sizeof(line), fptr) != NULL) {
        printf("%s", line);
    }
    fclose(fptr);

    printf("\n");
}