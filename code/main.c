#include <stdio.h>
#define NOTE_MAX 20
float moyenne(float note[], int nbr_note);
float maximum(float note[], int nbr_note);
float minimum(float note[], int nbr_note);
void afficher_resultats(float note[], int nbr_note);
int main(void) {
    static float note[NOTE_MAX];
    int nbr_note;

    do {
        printf("Combien de notes voulez-vous entrer (1 a %d) : ", NOTE_MAX);
        scanf("%d", &nbr_note);

        if (nbr_note > NOTE_MAX) {
            printf("Erreur : le maximum de notes est %d. Reessayez.\n", NOTE_MAX);
        } else if (nbr_note < 1) {
            printf("Erreur : le nombre de notes doit etre au moins 1. Reessayez.\n");
        }
    } while (nbr_note < 1 || nbr_note > NOTE_MAX);

    for (int i = 0; i < nbr_note; i++) {
        do{
            printf("Note %d : ", i + 1);
            scanf("%f", &note[i]);
            if(note[i] > 20 || note[i] < 0){
                printf("Erreur la note doit pas etre superieur a %d", NOTE_MAX);
            }
        }while(note[i] < 0 || note[i] > 20);
                       
    }

    printf("\n--- Notes saisies ---\n");
    for (int i = 0; i < nbr_note; i++) {
        printf("Note %d = %.2f\n", i + 1, note[i]);
    }

    printf("\nMoyenne : %.2f\n", moyenne(note, nbr_note));
    printf("Maximum : %.2f\n", maximum(note, nbr_note));
    printf("Minimum : %.2f\n", minimum(note, nbr_note));
    afficher_resultats(note, nbr_note);

    return 0;
}

float moyenne(float note[], int nbr_note){
    float somme = 0;
    for(int i = 0; i < nbr_note; i++){
        somme += note[i];
    }
    return (double)somme / nbr_note;
}

float maximum(float note[], int nbr_note){
    float max = note[0];
    for(int i = 1; i < nbr_note; i ++){
        if(note[i] > max){
            max = note[i];
        }
    }
    return max;
}

float minimum(float note[], int nbr_note){
    float min = note[0];
    for(int i = 1; i < nbr_note; i ++){
        if(note[i] < min){
            min = note[i];
        }
    }
    return min;
}

void afficher_resultats(float note[], int nbr_note) {
    int admis = 0;
    int ajournes = 0;

    printf("\n--- Resultats ---\n");
    for (int i = 0; i < nbr_note; i++) {
        if (note[i] >= 10) {
            printf("Note %d (%.2f) : Admis\n", i + 1, note[i]);
            admis++;
        } else {
            printf("Note %d (%.2f) : Ajourne\n", i + 1, note[i]);
            ajournes++;
        }
    }

    printf("\nBilan :\n");
    printf("Admis    : %d / %d\n", admis, nbr_note);
    printf("Ajournes : %d / %d\n", ajournes, nbr_note);
}