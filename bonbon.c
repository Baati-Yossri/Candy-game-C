#include "bonbon.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/**
 * @file bonbon.c
 * @brief Implementation of the Bonbon module functions using dynamic allocation.
 */

Bonbon* creerBonbon(const char *couleur, int valeur) {
    Bonbon *b = (Bonbon*)malloc(sizeof(Bonbon));
    if (b == NULL) {
        fprintf(stderr, "Erreur: Allocation memoire echouee pour Bonbon.\n");
        return NULL;
    }
    
    // Use strncpy to prevent buffer overflow, ensuring null termination
    strncpy(b->couleur, couleur, sizeof(b->couleur) - 1);
    b->couleur[sizeof(b->couleur) - 1] = '\0'; // Ensure null-termination
    b->valeur = valeur;
    
    return b;
}

void afficherBonbon(const Bonbon *b) {
    if (b == NULL) {
        printf("Bonbon est NULL.\n");
        return;
    }
    printf("Bonbon details:\n");
    printf("  Couleur : %s\n", b->couleur);
    printf("  Valeur  : %d\n", b->valeur);
}

void modifierBonbon(Bonbon *b, const char *nouvelleCouleur, int nouvelleValeur) {
    if (b != NULL) {
        strncpy(b->couleur, nouvelleCouleur, sizeof(b->couleur) - 1);
        b->couleur[sizeof(b->couleur) - 1] = '\0';
        b->valeur = nouvelleValeur;
    }
}

void supprimerBonbon(Bonbon *b) {
    if (b != NULL) {
        free(b);
        printf("Bonbon supprime (memoire liberee).\n");
    }
}
