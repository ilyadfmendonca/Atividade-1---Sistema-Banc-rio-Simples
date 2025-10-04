#ifndef CONTABANCARIA_H
#define CONTABANCARIA_H

#include "Cliente.h"
#include <iostream>
using namespace std;

class ContaBancaria {
private:
    int numero;
    double saldo;
    Cliente titular;
// classe ContaBancaria representa a conta de um cliente!

public:
    // construtor
    ContaBancaria(int numero, Cliente titular, double saldo = 0.0);

    // ações principais
    void depositar(double valor);
    void sacar(double valor);

    // sobrecarga de métodos transferir
    void transferir(double valor, ContaBancaria &destino);
    void transferir(double valor, ContaBancaria &destino1, ContaBancaria &destino2);

    // ações utilitáriss
    void exibirSaldo() const;
    void exibirInformacoes() const;
};

#endif
