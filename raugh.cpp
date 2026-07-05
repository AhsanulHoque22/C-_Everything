#include <iostream>
#include<conio.h>

using namespace std;

#define pi 3.14149;

int main() {

    float A,B,C;

   cin>>A>>B>>C;

   float TRIANGULO=0.5*A*B;
   float CIRCULO= pi* pow(C,2);
   float TRAPEZIO= ((A+B)/2)*C;
   float QUADRADO= pow(B,2);
   float RETANGULO= A*B;

   cout<< fixed << setprecision(3) << "TRIANGULO: " << TRIANGULO;
   cout<< fixed << setprecision(3) << "CIRCULO: " << TRIANGULO;
   cout<< fixed << setprecision(3) << "TRAPEZIO: " << TRIANGULO;
   cout<< fixed << setprecision(3) << "QUADRADO: " << TRIANGULO;
   cout<< fixed << setprecision(3) << "RETANGULO: " << TRIANGULO;


    return 0;
}
