#include <iostream>

class Contador {
    private:
        int &referenciaExterna;
        const int LIMITE;
    public:
        Contador(int &valor, int limite);

        void mostrar()
        {
            std::cout<< "Referencia: " << referenciaExterna <<std::endl;
            std::cout<< "limitte: " << LIMITE <<std::endl;    
        }

};

Contador::Contador(int &valor, int limite) : referenciaExterna(valor), LIMITE(limite)
{
    
}

int main()
{
    int numero = 10;
    Contador c(numero, 100);
    c.mostrar();
    return (0);
}
