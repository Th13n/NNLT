// Lesson12.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

const char* birthmonths[12] = {"JANUARY", "FEBRUARY", "MARCH",     "APRIL",   "MAY",      "JUNE",
                               "JULY",    "AUGUST",   "SEPTEMBER", "OCTOBER", "NOVEMBER", "DECEMBER"};

enum Month { JANUARY, FEBRUARY, MARCH, APRIL, MAY, JUNE, JULY, AUGUST, SEPTEMBER, OCTOBER, NOVEMBER, DECEMBER };

struct Student {
    char* name;
    unsigned int mssv;
    unsigned int birthyear;
    enum Month birthmonth;
};

void inputStudent(struct Student* new_student) {
    // get student name
    puts("Input student name: ");
    if (new_student->name = (char*)calloc(100, sizeof(char))) {
        fgets(new_student->name, 100, stdin);
        new_student->name[strcspn(new_student->name, "\n")] = '\0';
    } else {
        puts("Memory allocation failed!");
        exit(1);
    }
    // get student mssv
    char buffer_mssv[20];
    int total_parse = 0;
    int valid = 0;
    do {
        puts("Input student mssv: ");
        fgets(buffer_mssv, 20, stdin);
        char catching_strays;
        if (strstr(buffer_mssv, "-")) {
            valid = 0;
        } else {
            valid = 1;
        }
        total_parse = sscanf_s(buffer_mssv, "%u %c", &new_student->mssv, &catching_strays);
    } while (total_parse != 1 || !valid);

    // get student birthyear
    char buffer_birthyear[20];
    total_parse = 0;
    valid = 0;
    do {
        puts("Input student birthyear: ");
        fgets(buffer_birthyear, 20, stdin);
        char catching_strays;
        if (strstr(buffer_birthyear, "-")) {
            valid = 0;
        } else {
            valid = 1;
        }
        total_parse = sscanf_s(buffer_birthyear, "%u %c", &new_student->birthyear, &catching_strays);
    } while (total_parse != 1 || !valid);

    // get student birthmonth
    int valid_month = 0;
    do {
        puts("Input student birthmonth (capitalized): ");
        char buffer_birthmonth[20];
        fgets(buffer_birthmonth, 20, stdin);
        buffer_birthmonth[strcspn(buffer_birthmonth, "\n")] = '\0';
        for (int i = 0; i < strlen(buffer_birthmonth); i++) {
            buffer_birthmonth[i] = toupper(buffer_birthmonth[i]);
        }
        for (int i = 0; i < 12; i++) {
            if (strcmp(buffer_birthmonth, birthmonths[i]) == 0) {
                new_student->birthmonth = (enum Month)i;
                valid_month = 1;
                break;
            }
        }
    } while (!valid_month);
}

void printStudent(struct Student* stud) {
    puts("STUDENT INFORMATION: ");
    printf("Name: %s\n", stud->name);
    printf("MSSV: %u\n", stud->mssv);
    printf("Birthyear: %u\n", stud->birthyear);
    printf("Birthmonth: %s\n", birthmonths[stud->birthmonth]);
}

int main() {
    struct Student my_student = {NULL, 0, 0};
    inputStudent(&my_student);
    printStudent(&my_student);

    free(my_student.name);
    return 0;
}