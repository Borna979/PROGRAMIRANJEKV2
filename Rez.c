#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <stdlib.h>
#include "Rez.h"
#include <string.h>
#include "filee.h"



void dodajRezultat(Rez rezultati[], int* bodovi)
{
    Rez* novi = &rezultati[*bodovi];

    novi->id = *bodovi + 1;

    printf("Ime igraca: ");
    scanf(" %49[^\n]", novi->imeIgraca);

    printf("Naziv igre: ");
    scanf(" %49[^\n]", novi->imeIgre);

    printf("High score: ");
    scanf("%d", &novi->highScore);

    printf("Vrijeme igranja: ");
    scanf("%f", &novi->vrijemeIgranja);

    (*bodovi)++;

    printf("Rezultat dodan!\n");
}

void prikaziRezultate(const Rez rezultati[], const int bodovi)
{
    if (bodovi == 0)
    {
        printf("Nema rezultata!\n");
        return;
    }

    for (int i = 0; i < bodovi; i++)
    {
        printf("\n====================\n");

        printf("ID: %d\n", rezultati[i].id);

        printf("Ime igraca: %s\n",
            rezultati[i].imeIgraca);

        printf("Naziv igre: %s\n",
            rezultati[i].imeIgre);

        printf("Najbolji rezultat: %d\n",
            rezultati[i].highScore);

        printf("Vrijeme igranja: %.2f\n",
            rezultati[i].vrijemeIgranja);
    }
}

void azurirajRezultat(Rez rezultati[], const int bodovi)
{
    int id = 0;

    printf("Unesite ID rezultata: ");
    scanf("%d", &id);

    for (int i = 0; i < bodovi; i++)
    {
        if (rezultati[i].id == id)
        {
            printf("Novo ime igraca: ");
            scanf(" %49[^\n]", rezultati[i].imeIgraca);

            printf("Nova igra: ");
            scanf(" %49[^\n]", rezultati[i].imeIgre);

            printf("Novi rezultat: ");
            scanf("%d", &rezultati[i].highScore);

            printf("Novo vrijeme igranja: ");
            scanf("%f", &rezultati[i].vrijemeIgranja);

            printf("Rezultat azuriran!\n");

            return;
        }
    }

    printf("ID nije pronaden!\n");
}

void obrisiRezultat(Rez rezultati[],
    int* bodovi)
{
    int id = 0;

    printf("Unesite ID za brisanje: ");
    scanf("%d", &id);

    for (int i = 0; i < *bodovi; i++)
    {
        if (rezultati[i].id == id)
        {
            for (int j = i;
                j < *bodovi - 1;
                j++)
            {
                rezultati[j] =
                    rezultati[j + 1];
            }

            (*bodovi)--;

            printf("Rezultat obrisan!\n");

            return;
        }
    }

    printf("ID nije pronaden!\n");
}

static int usporediRezultate(
    const void* a,
    const void* b)
{
    return ((Rez*)b)->highScore -
        ((Rez*)a)->highScore;
}

void sortirajRezultate(
    Rez rezultati[], const int bodovi)
{
    qsort(rezultati, bodovi, sizeof(Rez), usporediRezultate);

    printf("Rezultati sortirani!\n");
}
void pretraziRezultate(const Rez rezultati[], const int bodovi)
{
    if (bodovi == 0)
    {
        printf("Nema rezultata!\n");
        return;
    }

    char trazenoIme[50];

    int pronaden = 0;

    printf("Unesite ime igraca: ");

    scanf(" %49[^\n]", trazenoIme);

    for (int i = 0; i < bodovi; i++)
    {
        if (strcmp(rezultati[i].imeIgraca, trazenoIme) == 0)
        {
            printf("\n===== PRONADEN =====\n");

            printf("ID: %d\n",
                rezultati[i].id);

            printf("Ime igraca: %s\n",
                rezultati[i].imeIgraca);

            printf("Naziv igre: %s\n",
                rezultati[i].imeIgre);

            printf("Rezultat: %d\n",
                rezultati[i].highScore);

            printf("Vrijeme igranja: %.2f\n",
                rezultati[i].vrijemeIgranja);

            pronaden = 1;
        }
    }

    if (!pronaden)
    {
        printf("Igrac nije pronaden!\n");
    }
}
