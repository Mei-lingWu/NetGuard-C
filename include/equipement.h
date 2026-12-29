#ifndef EQUIPEMENT_H
#define EQUIPEMENT_H

typedef enum {
    ACTIF,
    INACTIF
} Etat;

typedef enum {
    FAIBLE,
    MOYEN,
    ELEVE
} Risque;

typedef struct {
    int id;
    char nomEquipement[15];
    int adresseIP[4];
    char typeEquipement[10];
    Etat EtatEquipement;
    Risque RisqueEquipement;

} Equipement;

#endif