#include <stdio.h>
#include <stdlib.h>

int main(void) {
    FILE* myin = fopen("thien.txt", "r");
    FILE* myout = fopen("nhat.txt", "w");
    char* name = (char*)calloc(50, sizeof(char));
    fgets(name, 50, myin);
    fprintf(myout, "%s\n", name);
    free(name);
    name = NULL;
    fclose(myin);
    fclose(myout);
    return 0;
}