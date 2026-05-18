#ifndef MENU_H
#define MENU_H

typedef enum

{
    MENU_DODAJ = 1,
    MENU_PRIKAZ,
    MENU_AZURIRAJ,
    MENU_OBRISI,
    MENU_SORTIRAJ,
    MENU_PRETRAZI,
    MENU_SPREMI,
    MENU_IZLAZ

} MenuOpcija;

void PrikazMenu(void);

#endif
