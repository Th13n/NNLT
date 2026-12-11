#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    // char* name = (char*)calloc(50, sizeof(char));
    // fgets(name, 50, stdin);
    // printf("%s\n", name);
    // free(name);
    // name = NULL;
    char* a = calloc(50, sizeof(char));
    a = "ABC";
    char* b = calloc(50, sizeof(char));
    b = "DEF";
    strcat(a, b);
    printf("%s\n", a);
    return 0;
}