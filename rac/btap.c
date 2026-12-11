#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    FILE* file = fopen("mailgoc.txt", "r");
    FILE* output = fopen("output.txt", "w");
    char buffer[100];
    do {
        fgets(buffer, 100, file);
        char* point = strstr(buffer, "@g");
        point = point + 2;
        while (*point != '\0' && *point != '\n') {
            *point = '*';
            point++;
        }
        fprintf(output, "%s", buffer);
    } while (!feof(file));
    fclose(file);
    fclose(output);
    return 0;
}