#include <stdio.h>
#include <stdlib.h>
#include "bonbon.h"

int main() {
    printf("--- Test Creation (Dynamic) ---\n");
    Bonbon *b1 = creerBonbon("Rouge", 10);
    
    if (b1 == NULL) {
        return 1; // Exit if allocation failed
    }

    afficherBonbon(b1);

    printf("\n--- Test Modification ---\n");
    modifierBonbon(b1, "Vert", 15);
    afficherBonbon(b1);

    printf("\n--- Test Suppression ---\n");
    supprimerBonbon(b1);
    // b1 is now a dangling pointer, should not be used.
    // Ideally set b1 = NULL; if we were continuing to use the variable in a larger scope.
    b1 = NULL; 

    return 0;
}
