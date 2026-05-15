#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// 1. Definição de Estruturas
typedef struct {
    int numeroConta;
    int senha;
    float saldo;
    char nome[50];
} Conta;

// 2. Protótipos das Funções (Aviso ao compilador que elas existem)
void realizarSaque(Conta *c);
void realizarDeposito(Conta *c);
void exibirExtrato(Conta c);
void limparTela();

// 3. Função Principal
int main() {
    Conta minhaConta = {1234, 230706, 1000.0, "Estudante FIAP"};
    int opcao, senhaDigitada;

    printf("--- ATM FIAP ---\n");
    printf("Senha: ");
    scanf("%d", &senhaDigitada);
    if (senhaDigitada != minhaConta.senha) {
        printf("Acesso negado!\n");
        return 0;
    }

    do {
        printf("\n1. Saldo\n2. Saque\n3. Deposito\n0. Sair\n");
        printf("Opcao: ");
        scanf("%d", &opcao);

        switch(opcao) {
            case 1: exibirExtrato(minhaConta); break;
            case 2: realizarSaque(&minhaConta); break;
            case 3: realizarDeposito(&minhaConta); break;
            case 0: printf("Saindo...\n"); break;
            default: printf("Invalido!\n");
        }
    } while (opcao != 0);

    return 0;
}

// 4. Implementação das Funções
void realizarSaque(Conta *c) {
    float valor;
    printf("Valor: ");
    scanf("%f", &valor);
    if (valor <= c->saldo) {
        c->saldo -= valor;
        printf("Sucesso!\n");
    } else {
        printf("Saldo insuficiente.\n");
    }
}

void realizarDeposito(Conta *c) {
    float valor;
    printf("Valor: ");
    scanf("%f", &valor);
    c->saldo += valor;
    printf("Depositado!\n");
}

void exibirExtrato(Conta c) {
    printf("\nNome: %s | Saldo: R$ %.2f\n", c.nome, c.saldo);
}

void limparTela() {
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
}