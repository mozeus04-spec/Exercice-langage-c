#include <stdio.h>

int main() {
    int M, N, s = 0, cpt = 0, i;
    float moy;


    do {
        printf("Entrez le nombre d'entiers : ");
        scanf("%d", &N);
        if (N < 0) {
            puts("Erreur : le nombre doit être positif");
        }
    } while (N < 0);


    for (i = 0; i < N; i++) {
        do {
            printf("Veuillez saisir un entier positif : ");
            scanf("%d", &M);
        } while (M < 0);

        if (M % 2 == 0) {
            cpt++;
            s += M;
        }
    }

    if (cpt > 0) {
        moy = (float)s / cpt;
        printf("La moyenne des nombres pairs est : %.2f\n", moy);
    } else {
        puts("Aucun nombre pair n'a été saisi");
    }

    return 0;
}