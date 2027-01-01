#ifndef EQUIPEMENT_H
#define EQUIPEMENT_H

//Etape 1 : Définir les types ou constantes permettant de représenter les différents états et niveaux de risque
typedef enum {
    ACTIF,
    INACTIF
} Etat;

typedef enum {
    FAIBLE,
    MOYEN,
    ELEVE
} Risque;

//Etape 1 : Définir une structure Equipement contenant les informations nécessaires à la représentation d'un équipement informatique
typedef struct {
    int id;
    char nomEquipement[15];
    int adresseIP[4];
    char typeEquipement[20];
    Etat etatEquipement;
    Risque risqueEquipement;

} Equipement;

/*Etape 2 :
    Afficher l'ensemble des équipements
    Afficher les informations d'un équipement donné
    Calculer le nombre d'équipements actifs et inactifs
*/
void afficherParc(Equipement *parc, int taille);
void rechercherParType(Equipement *parc, int taille, const char *type);
void compterParEtat(Equipement *parc, int taille);

/*Etape 3 :
    Ajouter un nouvel équipement
    Supprimer un équipement à partir de son identifiant
    Modifier l'adresse IP d'un équipement
    Modifier son état
    Rechercher un équipement à partir de son identifiant
    Rechercher un équipement à partir de son adresse IP
*/
Equipement *ajouterNouvelEquipement(Equipement *parc, int *taille);
Equipement *supprimerEquipement(Equipement *parc, int *taille, int id);
void modifierIp(Equipement *parc, int taille, int id, int nouvelleIP[4]);
void modifierEtat(Equipement *parc, int taille, int id, Etat nouvelEtat);
Equipement *rechercherParId(Equipement *parc, int taille, int id);
Equipement *rechercherParIp(Equipement *parc, int taille, int rechercheIP[4]);

/*
const indique que c'est en lecture seulement et qu'on ne peut pas modifier
fonction pour eviter le doublon de code
*/

const char *risqueToString(Risque risque);
void afficherUnEquipement (const Equipement *eqmt);
void afficherEntete();

#endif