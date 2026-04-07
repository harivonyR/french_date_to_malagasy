#include"string.h"

char fr_week[7][20] = {"lundi", "mardi", "mercredi", "jeudi", "vendredi", "samedi", "dimanche"};
char mg_week[7][20] = {"alatsinainy", "talata", "alarobia", "alakamisy", "zoma", "sabotsy", "alahady"};

char fr_month[12][20] = {"janvier", "fevrier", "mars", "avril", "mai", "juin", "juillet", "aout", "septembre", "octobre", "novembre", "decembre"};
char mg_month[12][20] = {"janoary", "febroary", "martsa", "aprily", "may", "jiona", "jolay", "aogositra", "septambra", "oktobra", "novambra", "desambra"};


// Convert a weekday name from French to Malagasy
void week_to_malagasy(char *weekday) {
    for (int i = 0; i < 7; i++) {
        if (strcmp(weekday, fr_week[i]) == 0) {
            strcpy(weekday, mg_week[i]);
            return;
        }
    }
}

// Convert a month name from French to Malagasy
void month_to_malagasy(char *month) {
    for (int i = 0; i < 12; i++) {
        if (strcmp(month, fr_month[i]) == 0) {
            strcpy(month, mg_month[i]);
            return;
        }
    }
}