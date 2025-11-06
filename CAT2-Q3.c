#include <stdio.h>
#include <stdlib.h>

void writeInputFile();
void processFile();
void displayFiles();

int main() {
    writeInputFile();
    processFile();
    displayFiles();
    return 0;
}

/* 1. Ask user for 10 integers and save to input.txt */
void writeInputFile() {
    FILE *f = fopen("input.txt", "w");
    if (f == NULL) {
        printf("Error opening input.txt for writing.\n");
        exit(1);
    }

    int num;
    printf("Enter 10 integers:\n");
    for (int i = 0; i < 10; i++) {
        scanf("%d", &num);
        fprintf(f, "%d\n", num);
    }

    fclose(f);
    printf("Numbers saved to input.txt\n\n");
}

/* 2. Read integers, find sum & average, write to output.txt */
void processFile() {
    FILE *fin = fopen("input.txt", "r");
    FILE *fout = fopen("output.txt", "w");

    if (fin == NULL || fout == NULL) {
        printf("Error opening files.\n");
        exit(1);
    }

    int num, sum = 0, count = 0;
    while (fscanf(fin, "%d", &num) == 1) {
        sum += num;
        count++;
    }

    double avg = (count == 0) ? 0 : (double)sum / count;

    fprintf(fout, "Sum = %d\n", sum);
    fprintf(fout, "Average = %.2f\n", avg);

    fclose(fin);
    fclose(fout);

    printf("Results written to output.txt\n\n");
}

/* 3. Display both files' contents */
void displayFiles() {
    FILE *fin = fopen("input.txt", "r");
    FILE *fout = fopen("output.txt", "r");

    if (fin == NULL || fout == NULL) {
        printf("Error reading files.\n");
        exit(1);
    }

    char ch;
    printf("Contents of input.txt:\n");
    while ((ch = fgetc(fin)) != EOF)
        putchar(ch);

    printf("\nContents of output.txt:\n");
    while ((ch = fgetc(fout)) != EOF)
        putchar(ch);

    fclose(fin);
    fclose(fout);
}