#include <stdio.h>
#include <stdlib.h>
#include <string.h>

enum Month { Jan = 1, Feb, Mar, Apr, May, Jun, Jul, Aug, Sep, Oct, Nov, Dec };

const char* BirthMonths[12] = {"Jan", "Feb", "Mar", "Apr", "May", "Jun", "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"};

typedef struct Student {
    char* name;
    unsigned int id;
    unsigned int birthYear;
    enum Month birthMonth;
} ST;

ST* createStudent(void) {
    ST* newST;
    // Xu ly ten nhap vao
    char* buffer = malloc(100 * sizeof(char));
    puts("Enter student name\n>>");
    fgets(buffer, sizeof(buffer), stdin);
    buffer[strcspn(buffer, "\n")] = '\0';
    strncpy(newST->name, buffer, sizeof(newST->name));
    newST->name[sizeof(newST->name) - 1] = '\0';
    char* bufferid = malloc(100 * sizeof(char));
    char trash;
    do {
        puts("Enter student ID\n>>");
        fgets(bufferid, sizeof(bufferid), stdin);
    } while (sscanf(bufferid, "%d %c", newST->id, &trash) != 1);
    char* bufferby = malloc(100 * sizeof(char));
    do {
        puts("Enter student birthyear\n>>");
        fgets(bufferby, sizeof(bufferby), stdin);
    } while (sscanf(bufferby, "%d %c", newST->birthYear, &trash) != 1 || newST->birthYear < 2000 ||
             newST->birthYear > 2010);
    char* bufferbm = malloc(100 * sizeof(char));
    do {
        puts("Enter student birthmonth\n>>");
        fgets(bufferbm, sizeof(bufferbm), stdin);
    } while (sscanf(bufferby, "%d %c", newST->birthYear, &trash) != 1);
    return newST;
}

int main() {
    ST* new;
    new = createStudent();
    printf("Hello %s %d %d %d", new->name, new->id, new->birthYear, new->birthMonth);
    return 0;
}