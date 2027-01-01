#include <stdio.h>
#include "equipement.h"

int main() {
    printf("Outil de gestion et de gestion de surveillance du parc informatique \n");

    //Etape 2 : Initialiser les six équipements dans un tableau
    Equipement parcInformatique[] = {
        {1, "PC_Admin", {192,168,1,10}, "PC", ACTIF, FAIBLE},
        {2, "Serveur_Web", {192,168,1,20}, "Serveur", ACTIF, MOYEN},
        {3, "Routeur_01", {192,168,1,1}, "Routeur", ACTIF, FAIBLE},
        {4, "PC_Invite", {192,168,1,10}, "PC", INACTIF, ELEVE},
        {5, "Serveur_BDD", {192,168,1,30}, "Serveur", INACTIF, ELEVE},
        {6, "Switch_01", {192,168,1,2}, "Switch", ACTIF, FAIBLE}
    };

    int taille = sizeof(parcInformatique) / sizeof(parcInformatique[0]);

    afficherParc(parcInformatique, taille);

    char typeEquipement[20];
    printf("\nQuelle type d'équipement recherché vous ? : ");
    scanf("%s", &typeEquipement);

    rechercherParType(parcInformatique, taille, typeEquipement);
    compterParEtat(parcInformatique, taille);

    Equipement *e = rechercherParId(parcInformatique, taille, 2);
    printf("\nEquipement par recherche Id \n");
    afficherUnEquipement(e);

    int adresseIP[4];
    printf("\nEntrez une adresse IP a rechercher (format x.x.x.x) : ");
    if (scanf("%d.%d.%d.%d", &adresseIP[0], &adresseIP[1], &adresseIP[2], &adresseIP[3]) == 4) {
        Equipement *trouve = rechercherParIp(parcInformatique, taille, adresseIP);
        if (trouve != NULL){
            afficherUnEquipement(trouve);
        }
        else {
            printf("\nIl n'existe pas d'équipement avec l'adresse IP : %3d.%3d.%3d.%3d", adresseIP[0], adresseIP[1], adresseIP[2], adresseIP[3]);
        }
    }
    else {
        printf("\nFormat d'adresse IP invalide \n");
    }
}