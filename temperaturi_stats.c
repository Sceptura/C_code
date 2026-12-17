/* temperature_stats.c
 *
 * Scop: citește temperatura medie pentru fiecare din ultimele 7 zile, apoi
 *       afișează media, temperatura maximă (cu ziua) și numărul de zile
 *       cu temperatură sub 0 C.
 *
 * Compilare: gcc -Wall -Wextra -o temperature_stats temperature_stats.c
 * Rulare:     ./temperature_stats
 */

#include <math.h>             /* isfinite: respinge valorile nan și infinit */
#include <stdio.h>            /* printf/scanf: ieșire și intrare */

#define DAYS 7                /* numărul de zile analizate */

int main(void)
{
    double temps[DAYS];       /* o temperatură pentru fiecare zi (index 0..6) */
    double total = 0.0;       /* suma temperaturilor, folosită la medie */
    double highest;           /* temperatura maximă găsită */
    double average;           /* media temperaturilor */
    int highest_day = 1;      /* ziua (de la 1) la care apare maximul */
    int freezing_days = 0;    /* numărul zilelor cu temperatură sub 0 C */

    /* Citire: o temperatură pe zi, cu verificarea că este numerică și finită. */
    for (int day = 0; day < DAYS; day++) {
        printf("Introdu temperatura medie pentru ziua %d (C): ", day + 1); /* cere valoarea zilei */
        if (scanf("%lf", &temps[day]) != 1 || !isfinite(temps[day])) { /* citește un număr zecimal finit (nan/inf respinși) */
            printf("Eroare: introdu un număr valid de temperatură.\n"); /* mesaj la intrare invalidă */
            return 1;                              /* oprire cu cod de ieșire nenul */
        }
        total += temps[day];                       /* adaugă la suma curentă */
    }

    /* Calcul: maximul pornește de la prima zi, deci funcționează și cu date negative. */
    highest = temps[0];                            /* inițializează maximul cu prima temperatură */
    for (int day = 0; day < DAYS; day++) {         /* parcurge toate zilele; maximul e deja init. */
        if (temps[day] > highest) {                /* temperatura zilei depășește maximul? */
            highest = temps[day];                  /* salvează noul maxim */
            highest_day = day + 1;                 /* salvează ziua sa (de la 1) */
        }
        if (temps[day] < 0.0)                      /* ziua este sub zero? (exact 0 nu numără) */
            freezing_days++;                       /* incrementează contorul */
    }

    average = total / DAYS;                        /* media = suma / numărul de zile */

    printf("\n--- Rezultate pentru ultimele %d zile ---\n", DAYS);   /* antet */
    printf("Temperatură medie: %.2f C\n", average);            /* media */
    printf("Temperatură maximă: %.2f C (ziua %d)\n", highest, highest_day); /* maximul și ziua */
    printf("Zile cu temperatură sub 0 C: %d\n", freezing_days);     /* zilele sub zero */

    return 0;                                      /* succes */
}
