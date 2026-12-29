#include "equipement.h"
#include <stdio.h>
#include <string.h>

void affichageParc(Equipement parc[], int taille) {
    printf("ID  | Nom          | Adresse IP      | Type     | Etat    | Risque\n");
    printf("------------------------------------------------------------------\n");

    for (int i = 0; i < taille; i++) {
        const char *etatStr = (parc[i].EtatEquipement == ACTIF) ? "Actif" : "Inactif";

        const char *risqueStr;
        switch (parc[i].RisqueEquipement) {
            case FAIBLE: 
            risqueStr = "Faible"; 
            break;

            case MOYEN:  
            risqueStr = "Moyen";  
            break;

            case ELEVE:  
            risqueStr = "Eleve";  
            break;

            default:     
            risqueStr = "Inconnu";
        }

        printf("%-3d | %-12s | %3d.%3d.%3d.%-3d | %-8s | %-7s | %s \n",
               parc[i].id,
               parc[i].nomEquipement,
               parc[i].adresseIP[0], parc[i].adresseIP[1],
               parc[i].adresseIP[2], parc[i].adresseIP[3],
               parc[i].typeEquipement,
               etatStr,
               risqueStr);
    }
}

int rechercheParEquipement(Equipement *parc[], int taille, char type) {
    return(1);
}

void compterParEtat(Equipement parc[], int taille) {
    int cptActif = 0;
    int cptInactif = 0;

    for (int i = 0; i < taille; i++) {
        if (parc[i].EtatEquipement == ACTIF) {
            cptActif++;
        }
        else {
            cptInactif++;
        }
    }

    printf("Equipements actifs : %d | inactifs : %d", cptActif, cptInactif);
}