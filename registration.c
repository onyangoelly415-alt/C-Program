#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define SIZE 100

// Function to remove the newline character
void remove_newline(char text[]) {
    text[strcspn(text, "\n")] = '\0';
}

// Function to collect text information
void read_text(char prompt[], char value[], int size) {
    do {
        printf("%s", prompt);

        if (fgets(value, size, stdin) == NULL) {
            printf("Input error. Please try again.\n");
            continue;
        }

        remove_newline(value);

        if (strlen(value) == 0) {
            printf("This field cannot be empty. Try again.\n");
        }

    } while (strlen(value) == 0);
}

// Function to collect and validate year of study
int read_year(void) {
    char input[SIZE];
    char *end;
    long year;

    while (1) {
        printf("Enter year of study (1-4): ");

        if (fgets(input, sizeof(input), stdin) == NULL) {
            printf("Input error. Try again.\n");
            continue;
        }

        year = strtol(input, &end, 10);

        while (isspace((unsigned char)*end)) {
            end++;
        }

        if (end == input || *end != '\0' || year < 1 || year > 4) {
            printf("Invalid year. Enter a number from 1 to 4.\n");
        } else {
            return (int)year;
        }
    }
}

int main(void) {

    char registration_number[SIZE];
    char full_name[SIZE];
    char gender[SIZE];
    char course[SIZE];
    char telephone[SIZE];
    char email[SIZE];

    int year;

    printf("\n");
    printf("========================================\n");
    printf("       KISII UNIVERSITY                  \n");
    printf("       STUDENT REGISTRATION FORM         \n");
    printf("========================================\n\n");

    // Collect student details
    read_text("Enter registration number: ",
              registration_number, SIZE);

    read_text("Enter full name: ",
              full_name, SIZE);

    do {
        read_text("Enter gender (M/F/Other): ", gender, SIZE);

        if (strcmp(gender, "M") != 0 &&
            strcmp(gender, "F") != 0 &&
            strcmp(gender, "Other") != 0) {
            printf("Please enter M, F or Other.\n");
        }

    } while (strcmp(gender, "M") != 0 &&
             strcmp(gender, "F") != 0 &&
             strcmp(gender, "Other") != 0);

    read_text("Enter course/programme: ",
              course, SIZE);

    year = read_year();

    read_text("Enter telephone number: ",
              telephone, SIZE);

    read_text("Enter email address: ",
              email, SIZE);
          

    // Display registration details
    printf("\n");
    printf("========================================\n");
    printf("       STUDENT REGISTRATION SUMMARY      \n");
    printf("========================================\n");

    printf("Registration Number: %s\n", registration_number);
    printf("Full Name:           %s\n", full_name);
    printf("Gender:              %s\n", gender);
    printf("Course:              %s\n", course);
    printf("Year of Study:       %d\n", year);
    printf("Telephone:           %s\n", telephone);
    printf("Email Address:       %s\n", email);

    printf("----------------------------------------\n");
    printf("Registration details captured successfully.\n");
    printf("========================================\n");

    return 0;
}
