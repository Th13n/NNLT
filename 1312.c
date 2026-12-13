#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef enum TicketType { ECONOMY, ECOPLUS, BUSINESS, FIRSTCLASS } TICKET_T;

const char* ticketTypeToString[4] = {"Economy", "EcoPlus", "Business", "First Class"};
const char* ticketTypeCompare[4] = {"economy", "ecoplus", "business", "first class"};

const int monthDays[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

typedef struct BusTicket {
    char* route;
    int date[2];  // dd - mm
    TICKET_T type;
} BUS_T;

char* readString() {
    char buffer[100];
    printf("Enter route >>");
    fgets(buffer, 100, stdin);
    buffer[strcspn(buffer, "\n")] = '\0';
    char* newString = (char*)calloc(strlen(buffer) + 1, sizeof(char));
    strncpy(newString, buffer, strlen(buffer));
    return newString;
}

void readDate(int* date) {
    char buffer[100], extra;
    do {
        printf("Enter time (format DD/MM): ");
        fgets(buffer, 100, stdin);
        // buffer[strcspn(buffer, "\n")] = '\0';
    } while (sscanf(buffer, "%d/%d %c", date, date + 1, extra) != 2 || date[1] < 1 || date[1] > 12 ||
             date[0] > monthDays[date[1] - 1] || date[0] < 1);
}

TICKET_T readTicketType() {
    char bufferInput[100];
    TICKET_T type;
    int valid = 1;
    do {
        printf("Enter ticket type >>");
        fgets(bufferInput, 100, stdin);
        bufferInput[strcspn(bufferInput, "\n")] = 0;
        for (int i = 0; i < strlen(bufferInput); i++) bufferInput[i] = tolower(bufferInput[i]);
        for (int i = 0; i < 4; i++) {
            valid = strcmp(bufferInput, ticketTypeCompare[i]);
            if (!valid) {
                type = (TICKET_T)i;
                break;
            }
        }
    } while (valid);
    return type;
}

int readInt() {
    char buffer[100], extra;
    int value;
    do {
        printf(">>");
        fgets(buffer, 100, stdin);
    } while (sscanf(buffer, "%d %c", &value, &extra) != 1);
    return value;
}

void readBusTicket(BUS_T* ticket) {
    ticket->route = readString();
    readDate(ticket->date);
    ticket->type = readTicketType();
}

void printBusTicket(BUS_T* ticket) {
    printf("Route: %s\n", ticket->route);
    printf("Date: %d/%d\n", ticket->date[0], ticket->date[1]);
    printf("Type: %s\n", ticketTypeToString[(int)ticket->type]);
}

int main(void) {
    // puts("Enter your name");
    // char* myname = readString();
    // printf("hello %s", myname);
    // int time[2] = {0, 0};
    // readDate(time);
    // printf("time: %d %d", time[0], time[1]);

    // TICKET_T type = readTicketType();
    // printf("%s", ticketTypeToString[type]);
    // return 0;
    BUS_T ticket1;
    readBusTicket(&ticket1);
    printBusTicket(&ticket1);
    return 0;
}