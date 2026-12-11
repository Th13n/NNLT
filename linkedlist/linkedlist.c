#include <stdio.h>
#include <stdlib.h>

// Node* createNode(int data) {
//     Node* newNode = (Node*)malloc(sizeof(Node));
//     newNode->data = data;
//     newNode->next = NULL;
//     return newNode;
// }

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

typedef struct SinhVien {
    char* name;
    unsigned int mssv;
    float gpa;
    struct SinhVien* next;
} SV;

SV* createSV(void) {
    char* buffer = malloc(100 * sizeof(char));
    SV* newSV = (SV*)malloc(sizeof(SV));
    puts("Nhap ten sinh vien:");
    fgets(buffer, 100, stdin);
    newSV->name = buffer;
    puts("Nhap mssv cua svien: ");
    inputInt(&newSV->mssv);
    puts("Nhap gpa cua svien");
    inputFloat(&newSV->gpa);
    free(buffer);
    buffer = NULL;
    return newSV;
}

int main(void) {
    SV* head = createSV();
    printf("%s %d %f", head->name, head->mssv, head->gpa);
    return 0;
}