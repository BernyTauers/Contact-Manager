#include <stdio.h>

FILE* database;

int main() {
    database = fopen("data.txt", "r");
    fclose(database);
}