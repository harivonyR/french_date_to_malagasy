#include<stdio.h>
#include"string_fonction.h"
#include"traduction.h"


int main()
{
    char weekday[20], month[20];
    int day, year;

    //char date_str[50]="mardi 7 avril 2026";
    char *date_str = get_date_str();

    to_lowercase(date_str);
    parse_date(date_str, weekday, month, &day, &year);
    week_to_malagasy(weekday);
    month_to_malagasy(month);

    printf("Date in Malagasy: %s %d %s %d\n", weekday, day, month, year);
    
    return 0;
}