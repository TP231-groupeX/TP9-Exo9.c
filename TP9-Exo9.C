#include <stdio.h>

int main() {
    int i, j, n, m;

    printf("Produit Vecteur * Matrice\n");
// Saisie des dimensions
    printf("Entrez la taille du vecteur (nombre de lignes de la matrice) : ");
    scanf("%d", &n);
    printf("Entrez le nombre de colonnes de la matrice : ");
    scanf("%d", &m);
 int V[n], M[n][m], R[m];
 // Saisie du vecteur
    printf("\n--- Saisie du vecteur ---\n");
    for (i = 0; i < n; i++) {
        printf("V[%d] = ", i);
        scanf("%d", &V[i]);
    }
// Saisie de la matrice
    printf("\n--- Saisie de la matrice ---\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            printf("M[%d][%d] = ", i, j);
            scanf("%d", &M[i][j]);
        }
    }
 // Calcul du produit
    for (j = 0; j < m; j++) {
        R[j] = 0;
        for (i = 0; i < n; i++) {
            R[j] += V[i] * M[i][j];
        }
    }
// Affichage du résultat
    printf("\n=== Résultat : V * M ===\n");
    printf("[ ");
    for (j = 0; j < m; j++) {
        printf("%d ", R[j]);
    }
    printf("]\n");
return 0;
}

