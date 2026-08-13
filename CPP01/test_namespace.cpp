#include <iostream>
#include <string>

namespace Temperatura{
    double converter(double valor)
    {
        return (valor * 9/5 + 32);
    
    }
    const double ZERO_ABSOLUTO = -273.15;
    namespace Escalas{
        double paraKelvin(double celsius)
        {
            return (celsius + 273.15);
        }
    }
}
namespace Distancia{
    double converter(double valor)
    {
        return (valor * 3.28084);
    }
const double CIRCUNFERENCIA_TERRA = 40075.0;
}

int main()
{
    std::cout<<"Temperatura convertida de C para F: "<<Temperatura::converter(20)<<std::endl;
    std::cout<<"Temperatura convertida de C para K: "<<Temperatura::Escalas::paraKelvin(20)<<std::endl;
    std::cout<<"Valor de zero absoluto: "<< Temperatura::ZERO_ABSOLUTO<<std::endl;
    std::cout<<"Valor convertido m para pés: "<<Distancia::converter(300)<<std::endl;
    std::cout<<"Valor da circunferencia da terra: "<< Distancia::CIRCUNFERENCIA_TERRA<<std::endl;
    return (0);
}
