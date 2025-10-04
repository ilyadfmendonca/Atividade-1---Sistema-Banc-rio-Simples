#ifndef CLIENTE_H
#define CLIENTE_H

#include <string>
using namespace std;


class Cliente {
private: // acessíveis apenas dentro da classe
    string nome;
    string cpf;
// classe Cliente representa o dono de uma conta bancária!
    
public: // acessíveis de fora da classe
    // construtor
    Cliente(string nome, string cpf);

    // métodos getters
    string getNome() const;
    string getCpf() const;
};

#endif
