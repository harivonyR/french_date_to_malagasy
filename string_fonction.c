#include <stdio.h>
#include "string_fonction.h"
#include <string.h>
#include <stdlib.h>

char* get_date_str(){
    static char date_str[50];

    printf("Enter date in french (eg : mardi 7 avril 2026) : ");
    fgets(date_str, sizeof(date_str), stdin);
    date_str[strcspn(date_str, "\n")] = 0;
    
    return date_str;
}

// lowercase a string in place
void to_lowercase(char *str) {
    for (int i = 0; str[i]; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] = str[i] + ('a' - 'A');
        }
    }
}

// Extract weekday from a date string (e.g. "mardi 7 avril 2026")
void parse_date(char *date_string, char *weekday, char *month, int *day, int *year) {
    to_lowercase(date_string);

    char *token;

    token = strtok(date_string, " ");
    strcpy(weekday, token);

    token = strtok(NULL, " ");
    *day = atoi(token);

    token = strtok(NULL, " ");
    strcpy(month, token);

    token = strtok(NULL, " ");
    *year = atoi(token);
}