#include <stdio.h>
#include <string.h>

#define MAX 200

typedef struct {
    int id;
    char nom[50];
    char espece[30];
    int age;
    char habitat[30];
    float poids;
    int esp;
} Animal;

Animal zoo[MAX] = {
 {1, "Simba", "Lion", 5, "Savane", 190.5, 4},
 {2, "Nala", "Lion", 4, "Savane", 175, 4},
 {3, "ShereKhan", "Tigre", 8, "Jungle", 220.3, 1},
 {4, "Baloo", "Ours", 12, "Foret", 310, 1},
 {5, "Raja", "Elephant", 15, "Savane", 540.7, 2},
 {6, "Marty", "Zebre", 6, "Savane", 300.2, 1},
 {7, "Gloria", "Hippopotame", 10, "Riviere", 450, 1},
 {8, "Alex", "Lion", 7, "Savane", 200, 4},
 {9, "Julien", "Lemurien", 3, "Jungle", 12.5, 1},
 {10, "Melman", "Girafe", 9, "Savane", 390.8, 1},
 {11, "Timon", "Suricate", 2, "Desert", 1.2, 1},
 {12, "Pumbaa", "Phacochere", 5, "Savane", 120, 1},
 {13, "Scar", "Lion", 11, "Savane", 210.4, 4},
 {14, "Kaa", "Serpent", 6, "Jungle", 45, 1},
 {15, "Iko", "Perroquet", 4, "Jungle", 2.1, 1},
 {16, "Dumbo", "Elephant", 3, "Savane", 320, 2},
 {17, "Kiki", "ChienSauvage", 7, "Savane", 25, 1},
 {18, "Donatello", "Tortue", 40, "Riviere", 90.5, 1},
 {19, "Polly", "Oiseau", 5, "Jungle", 1.5, 1},
 {20, "Kong", "Gorille", 13, "Jungle", 180, 1}
};

int nbAnimaux = 20;
int actualid =21;

void afficherAnimal(Animal a) {
    printf("ID: %d , Nom: %s , Espece: %s , Age: %d , Habitat: %s , Poids: %.1f\n",
           a.id, a.nom, a.espece, a.age, a.habitat, a.poids);
}

void ajouterAnimal(){
    int n;
    int choixPoids;
    int es;
  int hab;

    printf("Saisir le nombre d'animaux à ajouter : ");
    scanf("%d", &n);
     for (int i = 0; i < n ; i++) {
         if(nbAnimaux >= MAX||n > MAX){
             printf("plein");
             return;
         }
        Animal a;
        a.id = actualid;
        printf("Nom : ");
        scanf("%s", a.nom);
        printf("Espece est :");
        printf("\nchoisir un espèce :\n1.lion\n2.tigre\n3.girafe\n4.saisir un espece :");
        scanf("%d",&es);
        if(es==1){
             strcpy(a.espece, "lion");
        }
        else if(es==2){
          strcpy(a.espece, "tigre");
        }
        else if(es==3){
          strcpy(a.espece, "girafe");
        }
      else if(es==4){
            printf("saisir un espece : ");
          scanf("%s",&a.espece);
        }
        else{
           printf("choix invalide...");
           printf("saisir un espece : ");
          scanf("%s",&a.espece);

        }
        printf("\n");
    printf("Age : ");
        while (scanf("%d", &a.age) != 1 || a.age <= 0){
      printf("invalide.entrer un nombre entier positif : ");
            while (getchar() != '\n');
        }
        printf("habitat est :");
        printf("\n1.savane\n 2.jungle\n 3.désert\n4.aquatique");
        scanf("%d",&hab);
        if(hab==1){
             strcpy(a.habitat, "savane");
        }
        else if(hab==2){
          strcpy(a.habitat, "jungle");
        }
        else if(hab==3){
           strcpy(a.habitat, "désert");
        }
      else if(hab==4){

              strcpy(a.habitat, "aquatique");
        }
        else{
           printf("choix invalide...");
            if(hab==1){
             strcpy(a.habitat, "savane");
        }
        else if(hab==2){
          strcpy(a.habitat, "jungle");
        }
        else if(hab==3){
           strcpy(a.habitat, "désert");
        }
      else if(hab==4){

              strcpy(a.habitat, "aquatique");
        }

        }

        printf("Tu veux entrer le poids ? (1 = Oui, 0 = Non) : ");
        scanf("%d", &choixPoids);

        if (choixPoids == 1) {
            printf("Poids : ");
            scanf("%f", &a.poids);
        } else {
            a.poids = 0;

        }
    zoo[nbAnimaux++] = a;
    actualid++;
}
}
void age(){
    int vielle_ind = 0;
    int jeune_ind = 0;

    for (int i = 0; i<nbAnimaux; i++){
        if(zoo[i].age > zoo[vielle_ind].age){
            vielle_ind = i;
        }
    }
    for (int i = 0; i<nbAnimaux; i++){
        if(zoo[i].age < zoo[jeune_ind].age){
            jeune_ind = i;
        }
    }
    printf("le plus agee est: %s\n", zoo[vielle_ind].nom);
    printf("le plus jeune est: %s\n", zoo[jeune_ind].nom);
}
void moyenne(){
    float moyenne = 0;

    for (int i = 0; i < nbAnimaux; i++){
        moyenne += zoo[i].age;
    }
    moyenne /= nbAnimaux;
    printf("La moyenne d'age est : %.2f\n", moyenne);
}
void afficherStatistiques(){
    int esp_ind = 1;

    printf("\nVoila le nombre totale des animeaux : %d\n", nbAnimaux);
    moyenne();
    age();
    for (int i = 0; i < nbAnimaux; i++){
        if (zoo[i].esp > zoo[esp_ind].esp){
            esp_ind = i;
        }
    }
    printf("Les represente sont : %s", zoo[esp_ind].espece);
}

void afficherTous() {
    for (int i = 0; i < nbAnimaux; i++) afficherAnimal(zoo[i]);
}

void afficherParNom() {

    for (int i = 0; i < nbAnimaux - 1; i++)
        for (int j = i + 1; j < nbAnimaux; j++)
            if (strcmp(zoo[i].nom, zoo[j].nom) > 0) {
                Animal tmp = zoo[i];
                zoo[i] = zoo[j];
                zoo[j] = tmp;
            }
    afficherTous();
}

void afficherParAge() {
    for (int i = 0; i < nbAnimaux - 1; i++)
        for (int j = i + 1; j < nbAnimaux; j++)
            if (zoo[i].age > zoo[j].age) {
                Animal tmp = zoo[i];
                zoo[i] = zoo[j];
                zoo[j] = tmp;
            }
    afficherTous();
}

void afficherParHabitat() {
    char habitat[30];
    printf("Habitat à filtrer : ");
    scanf("%s", habitat);
    for (int i = 0; i < nbAnimaux; i++)
        if (strcmp(zoo[i].habitat, habitat) == 0)
            afficherAnimal(zoo[i]);
}

void modifierHabitat() {
    int id;
    char nouveauHabitat[30];
    printf("ID de l'animal à modifier l'habitat : ");
    scanf("%d", &id);
    for (int i = 0; i < nbAnimaux; i++) {
        if (zoo[i].id == id) {
            printf("Ancien habitat : %s\n", zoo[i].habitat);
            printf("Nouveau habitat : ");
            scanf("%s", nouveauHabitat);
            strcpy(zoo[i].habitat, nouveauHabitat);
            printf("Habitat modifié.\n");
            return;
        }
    }
    printf("Animal non trouvé.\n");
}

void modifierAge() {
    int id, nouvelAge;
    printf("ID de l'animal à modifier l'âge : ");
    scanf("%d", &id);
    for (int i = 0; i < nbAnimaux; i++) {
        if (zoo[i].id == id) {

            printf("Ancien âge : %d\n", zoo[i].age);
            printf("Nouvel âge : ");

        while (scanf("%d", &nouvelAge) != 1 || &nouvelAge <= 0){
      printf("invalide.entrer un nombre entier positif : ");
            while (getchar() != '\n');
        }
            scanf("%d", &nouvelAge);
            zoo[i].age = nouvelAge;
            printf("Age modifie.\n");
            return;
        }
    }
    printf("Animal non trouve.\n");
}

void supprimerAnimal() {
    int id;
    printf("Saisir ID de l'animal à supprimer : ");
    scanf("%d", &id);
    for (int i = 0; i < nbAnimaux; i++) {
        if (zoo[i].id == id) {
            for (int j = i; j < nbAnimaux - 1; j++) {
                zoo[j] = zoo[j + 1];
            }
            nbAnimaux--;
            printf("Animal supprimé.\n");
            return;
        }
    }
    printf("Animal non trouvé.\n");
}

void rechercherParId() {
    int id;
    printf("ID à rechercher : ");
    scanf("%d", &id);
    for (int i = 0; i < nbAnimaux; i++) {
        if (zoo[i].id == id) {
            afficherAnimal(zoo[i]);
            return;
        }
    }
    printf("Aucun animal trouvé.\n");
}

void rechercherParNom() {
    char nom[50];
    printf("Nom à rechercher : ");
    scanf("%s", nom);
    int trouve = 0;
    for (int i = 0; i < nbAnimaux; i++) {
        if (strcmp(zoo[i].nom, nom) == 0) {
            afficherAnimal(zoo[i]);
            trouve = 1;
        }
    }
    if (!trouve) printf("Aucun animal trouvé.\n");
}

void rechercherParEspece() {
    char espece[30];
    printf("Espece rechercher : ");
    scanf("%s", espece);
    int trouve = 0;
    for (int i = 0; i < nbAnimaux; i++) {
        if (strcmp(zoo[i].espece, espece) == 0) {
            afficherAnimal(zoo[i]);
            trouve = 1;
        }
    }
    if (!trouve) printf("Aucun animal trouvé.\n");
}

void menuAffichage() {
    int choix;
    printf("\n=== MENU AFFICHAGE ===\n");
    printf("1. Tous les animaux\n");
    printf("2. Trier par nom\n");
    printf("3. Trier par âge\n");
    printf("4. Filtrer par habitat\n");
    printf("Choix : ");
    scanf("%d", &choix);
    if (choix == 1) afficherTous();
    else if (choix == 2) afficherParNom();
    else if (choix == 3) afficherParAge();
    else if (choix == 4) afficherParHabitat();
}
void menuModifier() {
    int choix;
    do {
        printf("\n=== MENU MODIFICATION ===\n");
        printf("1. Modifier habitat\n");
        printf("2. Modifier âge\n");
        printf("0. Retour\n");
        printf("Choix : ");
        scanf("%d", &choix);
        if (choix == 1) modifierHabitat();
        else if (choix == 2) modifierAge();
    } while (choix != 0);
}

void menuRechercher() {
    int choix;
    do {
        printf("\n=== MENU RECHERCHE ===\n");
        printf("1. Par ID\n");
        printf("2. Par nom\n");
        printf("3. Par espèce\n");
        printf("0. Retour\n");
        printf("Choix : ");
        scanf("%d", &choix);

        switch (choix) {
            case 1:
                rechercherParId();
                break;
            case 2:
                rechercherParNom();
                break;
            case 3:
                rechercherParEspece();
                break;
            case 0:
                printf("Retour au menu principal.\n");
                break;
            default:
                printf("Choix introuvable.\n");
        }
    } while (choix != 0);
}

void menuPrincipal() {
    int choix;
    do {
        printf("\n=== MENU PRINCIPAL ===\n");
        printf("1. Ajouter un animal\n");
        printf("2. Afficher les animaux\n");
        printf("3. Modifier un animal\n");
        printf("4. Supprimer un animal\n");
        printf("5. Rechercher un animal\n");
        printf("6. Afficher statistiques\n");
        printf("0. Quitter\n");
        printf("Choix : ");
        scanf("%d", &choix);

        switch (choix) {
            case 1:
                ajouterAnimal();
                break;
            case 2:
                menuAffichage();
                break;
            case 3:
                menuModifier();
                break;
            case 4:
                supprimerAnimal();
                break;
            case 5:
                menuRechercher();
                break;
                case 6:
            afficherStatistiques();
             break;

            case 0:
                printf("Au revoir!\n");
                break;
            default:
                printf("Choix introuvable.\n");
        }
    } while (choix != 0);
}

int main() {
    menuPrincipal();
    return 0;
}
