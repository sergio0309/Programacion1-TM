#include <iostream>
using namespace std;

int main(){
    int *numeros = new int[5];
    *(numeros)=2;
    *(numeros+4)=27;
    *(numeros+2)=80;
    *(numeros+3)=75;
    *(numeros+1)=19;
    for(int i=0; i<5; i++){
        cout<<"Posicion ["<<i<<"] = "<<numeros[i]<<"\n";
    }
    return 0;
}