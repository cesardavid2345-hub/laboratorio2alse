#include <iostream>
#include <stdexcept>
using namespace std;

int collatz(int n){
    
    if(n <= 0){
        throw invalid_argument("Numero debe ser positivo");
    }

    int steps = 0;

    while(n != 1){
        if(n % 2 == 0){
            n = n / 2;
        }else{
            n = 3 * n + 1;
        }
        steps++;
    }

    return steps;
}

int main(){
    int n;
    cout << "Ingrese numero: ";
    cin >> n;

    cout << "Pasos: " << collatz(n) << endl;

    return 0;
}