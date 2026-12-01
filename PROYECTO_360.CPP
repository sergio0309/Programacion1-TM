
#include <iostream>
using namespace std;
void mostardiccionario(string diccionario[10][2]){
    for(int i=0; i<10; i++){
        cout<<diccionario[i][0]<<" = "<<diccionario[i][1]<<endl;
    }
}

int buscarPalabra(string diccionario[10][2]){
    string palabra;
    cout<<"Ingrese la palabra a buscar: ";
    cin.ignore();
    getline(cin,palabra);
    for(int i=0; i<10; i++){
        if(diccionario[i][0].compare(palabra) == 0){
            cout<<"Significado: "<<diccionario[i][1]<<endl;
            return 0;
        }
    }
    cout <<"Palabra no encontrada en el diccionario."<<endl;
    return 0;
}
int buscarindice(string diccionario[10][2]){
    int indice = 0;
    bool validar = false;
    while (validar == false){
        cout << "Ingrese el indice de la palabra a buscar (0-9): ";
        cin >> indice;
        if (indice >= 0 && indice <= 9){
            validar = true;
        }
        else{
            cout << "Indice invalido. Intente de nuevo." << endl;
        }
    }

    if (!diccionario[indice][0].empty()){
        cout << diccionario[indice][0] << " : " << diccionario[indice][1] << endl;
    }
    else{
        cout << "El indice no tiene palabra asignada" << endl;
    }
    return 0;
}

int agregarpalabra(string diccionario[10][2]){  
    string palabra, significado;
    cout << "Ingrese la palabra que desea agregar: ";
    cin.ignore();
    getline(cin, palabra);
    cout << "Ingrese el significado de la palabra: ";
    getline(cin, significado);
    for(int i=0;i<10;i++){
        if(diccionario[i][0].empty()== 1){
            diccionario[i][0] = palabra;
            diccionario[i][1] = significado;
            cout << "Palabra agregada exitosamente." << endl;
            return 0;
        }
    }
    cout<<"el diccionario esta lleno, no se puede agregar mas palabras"<<endl;
    return 0;
}

int main(){
    int opcion=0, opc=0;
    string diccionario[10][2] = {
        {"programacion", "proceso de componer y organizar un conjunto de instrucciones para la creacion de software"},
        {"algoritmo", "conjunto de instrucciones definidas, ordenadas y acotadas para resolver un problema"},
        {"estructuras de control", "conjunto de reglas que permiten controlar el flujo de ejecucion del programa"},
        {"codigo", "conjunto de instrucciones que un desarrollador ordena ejecutar a un computador"},
        {"lenguajes de programacion", "lenguaje informatico especialmente diseñado para describir el conjunto de acciones consecutivas o instrucciones que un equipo informatico debe ejecutar."},
    };
    
    while(opc == 0){
        cout<<"1)Mostrar todo el diccionario"<<endl;
        cout<<"2)Pedir una palabra y buscar si esta en el diccionario"<<endl;
        cout<<"3)buscar por indice y mostrar la palabra y su significado"<<endl;
        cout<<"4)Agregar nuevas palabras con su significado desde consola"<<endl;
        cout<<"5)Salir"<<endl;
        cin>>opcion;
        switch (opcion)
        {
            case 1: mostardiccionario(diccionario); break;
            case 2: buscarPalabra(diccionario); break;
            case 3: buscarindice(diccionario); break;
            case 4: agregarpalabra(diccionario); break;
            case 5: opc = 1; break;
            default: cout<<"Opcion invalida. Intente de nuevo."<<endl; break;
        }
        
    }
   return 0;

}