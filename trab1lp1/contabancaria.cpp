#include "ContaBancaria.h"

// construtor
ContaBancaria::ContaBancaria(int numero, Cliente titular, double saldo)
    : numero(numero), titular(titular), saldo(saldo) {}

// ação de depositar valor
void ContaBancaria::depositar(double valor) {
    if (valor > 0) {
        saldo += valor;
    }
}

// ação de sacar valor
void ContaBancaria::sacar(double valor) {
    if (valor > 0 && valor <= saldo) {
        saldo -= valor;
    } else {
        cout << "Saldo insuficiente para saque na conta " << numero << endl;
    }
}

// uma transferência simples
void ContaBancaria::transferir(double valor, ContaBancaria &destino) {
    if (valor > 0 && valor <= saldo) {
        saldo -= valor;
        destino.depositar(valor);
        cout << "Transferido: R$ " << valor 
             << " da conta " << numero 
             << " para a conta " << destino.numero << endl;
    } else {
        cout << "Saldo insuficiente para transferência da conta " << numero << endl;
    }
}

// agora transferência para duas contas de uma vez
void ContaBancaria::transferir(double valor, ContaBancaria &destino1, ContaBancaria &destino2) {
    double metade = valor / 2.0;
    if (valor > 0 && valor <= saldo) {
        saldo -= valor;
        destino1.depositar(metade);
        destino2.depositar(metade);
        cout << "Transferido: R$ " << metade << " para cada conta (" 
             << destino1.numero << " e " << destino2.numero 
             << ") da conta " << numero << endl;
    } else {
        cout << "Saldo insuficiente para transferência da conta " << numero << endl;
    }
}

// exibição de saldo
void ContaBancaria::exibirSaldo() const {
    cout << "Saldo atual da conta " << numero << ": R$ " << saldo << endl;
}

// saída exibir informações completas
void ContaBancaria::exibirInformacoes() const {
    cout << "Titular: " << titular.getNome() 
         << ", CPF: " << titular.getCpf() << endl;
    cout << "Número da Conta: " << numero 
         << ", Saldo: R$ " << saldo << endl;
}
