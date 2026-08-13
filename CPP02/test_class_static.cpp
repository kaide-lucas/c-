//Miniexercício: Contador de objetos

#include <iostream>

class Contador {
private:
    static int totalCriados; // declaração aqui, SEM valor inicial
    int meuId;

public:
    Contador(void)
    {

        totalCriados = totalCriados + 1;
        meuId = totalCriados;
    }

    void mostrarId(void)
    {
        std::cout << "Eu sou o objeto #" << meuId << std::endl;
    }

    static void mostrarTotal(void)
    {
        std::cout << "Total de objetos criados: " << totalCriados << std::endl;
    }
};

int Contador::totalCriados = 0; // definição + inicialização, FORA da classe

int main()
{
    Contador one;
    Contador two;
    Contador three;

    one.mostrarId();
    two.mostrarId();
    three.mostrarId();

    Contador::mostrarTotal();
}