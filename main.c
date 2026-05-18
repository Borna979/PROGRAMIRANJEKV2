#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "menu.h"
#include "rez.h"    
#include "filee.h"

int main(void)
{
    Rez rezultati[100];
    int izbor = 0;
    int bodovi = 0;
   
    ucitajDatoteku(rezultati, &bodovi);

    do
    {
        PrikazMenu();
        scanf("%d", &izbor);

        switch (izbor)
        {
        case MENU_DODAJ:
            dodajRezultat(rezultati, &bodovi);
            printf("Dodavanje...\n");
            break;

        case MENU_PRIKAZ:
            prikaziRezultate(rezultati, bodovi);
            break;

        case MENU_AZURIRAJ:
            azurirajRezultat(rezultati, bodovi);
            break;

        case MENU_OBRISI:
            obrisiRezultat(rezultati, &bodovi);
            printf("Brisanje...\n");
            break;

        case MENU_SORTIRAJ:
            sortirajRezultate(rezultati, bodovi);
            printf("Sortiranje...\n");
            break;

        case MENU_PRETRAZI:
            pretraziRezultate(rezultati, bodovi);
            printf("Pretraga...\n");
            break;

        case MENU_SPREMI:

            spremiDatoteku(rezultati, bodovi);

            break;

        case MENU_IZLAZ:
            spremiDatoteku(rezultati, bodovi);
            printf("Izlaz...\n");
            break;

        default:
            printf("Nevazeci unos!\n");
        }

    } while (izbor != MENU_IZLAZ);






    return 0;
}


