#include <iostream>
#include <string>
using namespace std;

double suma(double a, double b){
    return a + b;
}

double resta(double a, double b){
    return a - b;
}

double multiplicacion(double a, double b){
    return a * b;
}

double division(double a, double b){
    if(b == 0){
        throw invalid_argument("Division por cero");
    }
    return a / b;
}

int main(int argc, char* argv[]){

    if(argc != 4){
        cout << "Ha ingresado valores inadecuados para el programa\n";
        cout << "USO ./<ejecutable> <num1> <operador> <num2>\n";
        return 1;
    }

    try{

        double num1 = stod(argv[1]);
        string op = argv[2];
        double num2 = stod(argv[3]);

        double resultado;

        if(op == "+"){
            resultado = suma(num1, num2);
        }
        else if(op == "-"){
            resultado = resta(num1, num2);
        }
        else if(op == "*" || op == "x"){
            resultado = multiplicacion(num1, num2);
        }
        else if(op == "/"){
            resultado = division(num1, num2);
        }
        else{
            cout << "Operador invalido\n";
            return 1;
        }

        cout << "El resultado de la operacion es " << resultado << endl;

    }catch(...){
        cout << "Ha ingresado valores inadecuados para el programa\n";
        cout << "USO ./<ejecutable> <num1> <operador> <num2>\n";
    }

    return 0;
}