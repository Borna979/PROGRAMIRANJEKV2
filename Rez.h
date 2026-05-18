#pragma once
#ifndef REZ_H
#define REZ_H


typedef struct {
	int id;
	char imeIgraca[50];
	char imeIgre[50];
	int highScore;
	float vrijemeIgranja;

} Rez;

void dodajRezultat(Rez rezultati[], int* bodovi);

void prikaziRezultate(const Rez rezultati[], const int bodovi);

void azurirajRezultat(Rez rezultati[], const int bodovi);

void obrisiRezultat(Rez rezultati[], int* bodovi);

void sortirajRezultate(Rez rezultati[], const int bodovi);

void pretraziRezultate(const Rez rezultati[], const int bodovi);

#endif