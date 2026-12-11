
#include <bits/stdc++.h>

using namespace std;

int main(){
    int quantidade,comando, bilhete;
    queue<int> fila;
    cin >> quantidade;
    for(int i = 0;i<quantidade;i++){
        cin >> comando >> bilhete;
        if(comando == 1){
            cin >> bilhete;
            fila.push(bilhete);
        }else{
            cout << fila.front() << '\n';
            fila.pop();
        }
    }

    return 0;
}

