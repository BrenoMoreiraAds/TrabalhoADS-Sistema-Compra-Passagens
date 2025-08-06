#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//BRENO MOREIRA SOARES E LUIZ EDUARDO DE OLIVEIRA PAULINO 
//TURMA: B
int main(){
    char cpf[12];
    char idade[3];
    char dia[3];
    char mes[3];
    char ano[5];
    char poltrona[21];
    char idoso;
    int opcao;

    printf("Escolha uma opcao:\n");
    printf("1 - Comprar uma passagem\n");
    printf("2 - Sair do programa\n");
    scanf("%d", &opcao);

    switch(opcao){
        case 1:
            printf("Voce escolheu comprar uma passagem.\n");
            printf("Digite seu CPF (somente numeros): ");
            scanf("%s", cpf);
            if (strlen(cpf) != 11) {
                printf("CPF invalido. Deve conter 11 digitos.\n");
                return 1;
            }

            printf("Digite sua idade: ");
            scanf("%s", idade);
            if (strlen(idade) > 2 || atoi(idade) < 0 || atoi(idade) > 120) {
                printf("Idade invalida. Deve ser um numero entre 0 e 120.\n");
                return 1;
            }

            printf("Digite a data da viagem (DD MM AAAA): ");
            scanf("%s %s %s", dia, mes, ano);
            if (strlen(dia) != 2 || strlen(mes) != 2 || strlen(ano) != 4) {
                printf("Data invalida. Deve ser no formato DD MM AAAA.\n");
                return 1;
            }
            if (atoi(dia) < 1 || atoi(dia) > 31 || atoi(mes) < 1 || atoi(mes) > 12 || atoi(ano) < 2025 || atoi(ano) > 2100) {
                printf("Data invalida. Verifique os valores.\n");
                return 1;
            }

            printf("Digite o numero da poltrona (1 a 20): ");
            scanf("%s", poltrona);
            if (strlen(poltrona) > 2 || atoi(poltrona) < 1 || atoi(poltrona) > 20) {
                printf("Poltrona invalida. Deve ser um numero entre 1 e 20.\n");
                return 1;
            } else if (atoi(poltrona) == 5 || atoi(poltrona) == 13 || atoi(poltrona) == 17) {
                printf("As poltronas 5, 13 e 17 nao estao disponiveis.\n");
                return 1;
            }

            printf("Voce ira utilizar ID jovem? (S - sim, N - nao): ");
            getchar();
            char idjovem;
            scanf("%c", &idjovem);

            switch (idjovem) {
                case 'S':
                case 's':
                    if (atoi(idade) > 29) {
                        printf("Idade invalida para ID jovem. Deve ser ate 29 anos.\n");
                        return 1;
                    }
                    printf("Passagem comprada com ID jovem.\n");
                    printf("CPF: %s\n", cpf);
                    printf("Idade: %s\n", idade);
                    printf("Data da viagem: %s/%s/%s\n", dia, mes, ano);
                    printf("Poltrona: %s\n", poltrona);
                    printf("Valor da passagem: Gratuito\n");
                    break;

                case 'N':
                case 'n':
                printf("Voce e Idoso? (S - sim, N - nao): ");
                getchar();
                scanf("%c", &idoso);
                switch (idoso)
                {
                case 'S':
                case 's':
                    if (atoi(idade) < 60) {
                        printf("Idade invalida para idoso. Deve ser maior ou igual a 60 anos.\n");
                        return 1;
                    }
                    printf("Passagem comprada com sucesso!!\n");
                    printf("CPF: %s\n", cpf);
                    printf("Idade: %s\n", idade);
                    printf("Data da viagem: %s/%s/%s\n", dia, mes, ano);
                    printf("Poltrona: %s\n", poltrona);
                    printf("Valor da passagem: Gratuito\n");
                    break;
                case 'N':
                case 'n':
                    printf("Passagem comprada com sucesso!!\n");
                    printf("CPF: %s\n", cpf);
                    printf("Idade: %s\n", idade);
                    printf("Data da viagem: %s/%s/%s\n", dia, mes, ano);
                    printf("Poltrona: %s\n", poltrona);
                    printf("Valor da passagem: R$ 59,90\n");
                    break;
                default:
                    printf("Opcao invalida para idoso.\n");
                    return 1;
                    break;
                }

                default:
                    printf("Opcao invalida para ID jovem.\n");
                    return 1;
            }
            break;

        case 2:
            printf("Saindo do programa...\n");
            exit(0);
            break;

        default:
            printf("Opcao invalida. Tente novamente.\n");
            return 1;
    }

    return 0;
}
