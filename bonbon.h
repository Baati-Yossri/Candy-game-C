#ifndef BONBON_H
#define BONBON_H

/**
 * @file bonbon.h
 * @brief Header file for the Bonbon module.
 *
 * This file defines the Bonbon structure and the prototypes for the functions
 * to manage it, using dynamic memory allocation.
 */

/**
 * @struct Bonbon
 * @brief Represents a candy with a color and a value.
 */
typedef struct {
    char couleur[20]; /**< The color of the bonbon (max 19 chars + null terminator) */
    int valeur;       /**< The value of the bonbon */
} Bonbon;

/**
 * @brief Creates a new Bonbon using dynamic memory allocation.
 *
 * @param couleur The color of the bonbon.
 * @param valeur The value of the bonbon.
 * @return A pointer to the newly allocated Bonbon structure, or NULL if allocation fails.
 */
Bonbon* creerBonbon(const char *couleur, int valeur);

/**
 * @brief Displays the details of a Bonbon.
 *
 * @param b Pointer to the Bonbon to display.
 */
void afficherBonbon(const Bonbon *b);

/**
 * @brief Modifies the attributes of an existing Bonbon.
 *
 * @param b Pointer to the Bonbon to modify.
 * @param nouvelleCouleur The new color.
 * @param nouvelleValeur The new value.
 */
void modifierBonbon(Bonbon *b, const char *nouvelleCouleur, int nouvelleValeur);

/**
 * @brief Deletes a Bonbon by freeing its memory.
 *
 * @param b Pointer to the Bonbon to delete. After this call, the pointer is invalid.
 */
void supprimerBonbon(Bonbon *b);

#endif // BONBON_H
