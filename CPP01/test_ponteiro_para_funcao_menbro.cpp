#include <iostream>

class Calculadora{
    private:

    public:
    void    somar(void)
    {
        std::cout << "Somando..." << std::endl;
    }

    void    subtrair(void)
    {
        std::cout << "Subtraindo..." << std::endl;
    }
};

// int main()
// {

//     void (Calculadora::*calculo)(void);

//     calculo = &Calculadora::somar;

//     Calculadora obj;

//     (obj.*calculo)();

//     return (0);
// }

int main()
{
    void (Calculadora::*funcoes[2])(void);
    
    // preenche o array com somar e subtrair
    funcoes[0] = &Calculadora::somar;
    funcoes[1] = &Calculadora::subtrair;

    Calculadora obj;

    // usa um for pra chamar as duas funções através do array
    for (int i = 0; i <= 1; i++)
    {
        (obj.*funcoes[i])();
    }

    return 0;
}