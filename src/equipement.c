#include "equipement.h"
#include <stdio.h>
#include <strings.h>

void afficherParc(Equipement *parc, int taille) {
    afficherEntete();

    for (int i = 0; i < taille; i++) {
        afficherUnEquipement(&parc[i]);
    }
}

void rechercherParType(Equipement *parc, int taille, const char *type) {
    afficherEntete();

    int cpt = 0;

    for (int i = 0; i < taille; i++) { 
        //strcasecmp pour que ça prenne en compte toutes les possibilités (Serveur, serveur, SERVEUR, etc.)
        if(strcasecmp(parc[i].typeEquipement, type) == 0) {
            afficherUnEquipement(&parc[i]);
            cpt++;
        }
    }

    if(cpt == 0){
        printf("\nIl n'existe aucun equipement de type : %s \n", type);
    }
    else{
        printf("\nIl existe %d equipement(s) de type : %s \n", cpt, type);
    }
}

void compterParEtat(Equipement *parc, int taille) {
    int cptActif = 0;
    int cptInactif = 0;

    for (int i = 0; i < taille; i++) {
        if (parc[i].etatEquipement == ACTIF) {
            cptActif++;
        }
        else {
            cptInactif++;
        }
    }

    printf("\nEquipements actifs : %d | inactifs : %d \n", cptActif, cptInactif);
}

Equipement *ajouterNouvelEquipement(Equipement *parc, int *taille) {

}

Equipement *supprimerEquipement(Equipement *parc, int *taille, int id) {

}

void modifierIp(Equipement *parc, int taille, int id, int nouvelleIP[4]) {

}

void modifierEtat(Equipement *parc, int taille, int id, Etat nouvelEtat) {

}

Equipement *rechercherParId(Equipement *parc, int taille, int id) {
    for (int i = 0; i < taille; i++) {
        if (parc[i].id == id) {
                return(&parc[i]);
        }
    }
    printf("\nIl n'existe pas d'équipement avec l'identifiant : %d", id);
    return NULL;
}

Equipement *rechercherParIp(Equipement *parc, int taille, int rechercheIP[4]){ 
    for (int i = 0; i < taille; i++) {
        if (parc[i].adresseIP[0] == rechercheIP[0] && parc[i].adresseIP[1] == rechercheIP[1] &&
            parc[i].adresseIP[2] == rechercheIP[2] && parc[i].adresseIP[3] == rechercheIP[3]) {
                return(&parc[i]);
        }
    }
   
    return NULL;

}

const char *risqueToString(Risque risque){
    switch (risque) {
            case FAIBLE: 
            return("Faible"); 

            case MOYEN:  
            return("Moyen");

            case ELEVE:  
            return("Eleve");

            default:     
            return("Inconnu");
        }
}

void afficherEntete(){
    printf("\nID  | Nom          | Adresse IP      | Type     | Etat    | Risque \n");
    printf("------------------------------------------------------------------ \n");
}

const void afficherUnEquipement (const Equipement *eqmt) {
    const char *etatStr = (eqmt->etatEquipement == ACTIF) ? "Actif" : "Inactif";
    const char *risqueStr = risqueToString(eqmt->risqueEquipement);

    printf("%-3d | %-12s | %3d.%3d.%3d.%-3d | %-8s | %-7s | %s \n",
        eqmt->id,
        eqmt->nomEquipement,
        eqmt->adresseIP[0], eqmt->adresseIP[1],
        eqmt->adresseIP[2], eqmt->adresseIP[3],
        eqmt->typeEquipement,
        etatStr,
        risqueStr);
}