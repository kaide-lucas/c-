//Miniexercicio: Referência vs Ponteiro

#include <iostream>

int main()
{
    int valor = 42;
    int &ref = valor;
    int *ptr = &valor;

    std::cout<<valor<<std::endl;
    std::cout<<ref<<std::endl;
    std::cout<<ptr<<std::endl;

    int outroValor = 100;
    ref = outroValor; //Atribuição de valor para a referência
    std::cout<<valor<<std::endl;

    //int &refVazia; //Declaração de referência vazia

    return (0);
}

