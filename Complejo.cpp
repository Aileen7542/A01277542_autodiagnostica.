#include "Complejo.hpp"

Complejo::Complejo():r{0}, i{0}{
}

Complejo::Complejo(double valR , double valI):r{valR}, i{valI}{
}

double Complejo::getR() const{
    return r;
}

double Complejo::getI() const{
    return i;
}

void Complejo::setR(double valR){
    r = valR;
}

void Complejo::setI(double valI){
    i = valI;
}

#include "Complejo.hpp"
using namespace std;

int main() {
    Complejo c{3,2};
    c.imprime();
    return 0;
}


