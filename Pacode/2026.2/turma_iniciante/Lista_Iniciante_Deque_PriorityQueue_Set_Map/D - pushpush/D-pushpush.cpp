#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int numero;
    bool invertido = false;

    cin >> numero;
    deque <int> numeros;

    for(int i = 0 ; i < numero; i++){
        int valor_atual;
        cin >> valor_atual;
        if(invertido == false){
            numeros.push_back(valor_atual);
            
        }else{
            numeros.push_front(valor_atual);
        } invertido = !invertido;
    }
    if(invertido == false){
        for(int i = 0 ; i < numeros.size() ; i++){
            cout << numeros[i] << " ";
        }
    }else if(invertido == true){for(int i = numeros.size() - 1; i >= 0; i--){
        cout << numeros[i] << " ";
    }}
    cout << endl;
    return 0;
}
