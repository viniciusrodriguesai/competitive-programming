
#include <bits/stdc++.h>

using namespace std;

int main(){
    int quantidade,comando;
    queue<int> fila;
    cin >> quantidade;
    for(int i = 0;i<quantidade;i++){
        cin >> comando;
        if(comando == 1){
            int x;
            cin >> x;
            fila.push(x);
        }else{
            cout << fila.front() << "\n";
            fila.pop();
        }
    }
    

    return 0;
}
