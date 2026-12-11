#include <iostream>
#include <string>
using namespace std;
int main(){
    string palindrono = "";
    int numero;
    cin >> numero;
    int tracos;
    if(numero % 2 == 0){
        tracos = (numero - 2) / 2;
        for(int i = 0; i < tracos; i++){
            palindrono += "-";
        }
        palindrono += "==";
        for(int j = 0; j < tracos; j++){
            palindrono += "-";
        }
    }else{
        tracos = (numero - 1) / 2;
        for(int y = 0;  y< tracos; y++){
            palindrono += "-";
        }
        palindrono += "=";
        for(int k = 0; k < tracos; k++){
            palindrono += "-";
        }
    }
    cout << palindrono;
}
