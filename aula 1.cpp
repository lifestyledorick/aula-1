#include <stdio.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "");
    char nome[15];
    float n1, n2, n3, media;
    float medias[6];
    int opcao;

    printf("Qual seu nome?\n");
    scanf("%15s", nome);

    for (opcao = 1; opcao <= 6; opcao++) {
        switch (opcao) {
            case 1:
                printf("\nMateria: Portugues\n");
                break;

            case 2:
                printf("\nMateria: Matematica\n");
                break;

            case 3:
                printf("\nMateria: Historia\n");
                break;

            case 4:
                printf("\nMateria: Geografia\n");
                break;

            case 5:
                printf("\nMateria: Ciencias\n");
                break;

            case 6:
                printf("\nMateria: Ingles\n");
                break;
        }
        do {
            printf("Digite a primeira nota: ");
            scanf("%f", &n1);

            if (n1 < 0 || n1 > 10) {
                printf("Nota invalida! Digite novamente.\n");
            }

        } while (n1 < 0 || n1 > 10);
        do {
            printf("Digite a segunda nota: ");
            scanf("%f", &n2);

            if (n2 < 0 || n2 > 10) {
                printf("Nota invalida! Digite novamente.\n");
            }
        } while (n2 < 0 || n2 > 10);
        do {
            printf("Digite a terceira nota: ");
            scanf("%f", &n3);

            if (n3 < 0 || n3 > 10) {
                printf("Nota invalida! Digite novamente.\n");
            }
        } while (n3 < 0 || n3 > 10);
        media = (n1 + n2 + n3) / 3;
        switch (opcao) {
            case 1:
                medias[0] = media;
                break;

            case 2:
                medias[1] = media;
                break;

            case 3:
                medias[2] = media;
                break;

            case 4:
                medias[3] = media;
                break;

            case 5:
                medias[4] = media;
                break;

            case 6:
                medias[5] = media;
                break;
        }
        printf("Media da materia: %.2f\n", media);
        if (media >= 6.5) {
            printf("Aprovado!\n");
        } else {
            printf("Reprovado!\n");
        }
    }
    printf("\n===== BOLETIM DE %s =====\n", nome);
    printf("Portugues: %.2f\n", medias[0]);
    printf("Matematica: %.2f\n", medias[1]);
    printf("Historia: %.2f\n", medias[2]);
    printf("Geografia: %.2f\n", medias[3]);
    printf("Ciencias: %.2f\n", medias[4]);
    printf("Ingles: %.2f\n", medias[5]);

    return 0;
}

