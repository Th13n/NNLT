#include <stdio.h>
#include <stdlib.h>

void inputInt(int* input) {
    char buffer[100];
    char trash;
    do {
        printf(">>");
        fgets(buffer, 100, stdin);
    } while (sscanf(buffer, "%d %c", input, &trash) != 1);
}

void inputFloat(float* input) {
    char buffer[100];
    char trash;
    do {
        printf(">>");
        fgets(buffer, 100, stdin);
    } while (sscanf(buffer, "%f %c", input, &trash) != 1);
}

int main(void) {
    int n;
    inputInt(&n);
    int* arr = malloc(n * sizeof(int));
    for (int i = 0; i < n; i++) {
        inputInt(&arr[i]);
    }
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    free(arr);
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}