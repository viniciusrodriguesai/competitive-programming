#include <bits/stdc++.h>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int elementos,numeros,consultas,alvo;
    vector <int> vetor;
    cin >> elementos;
    cin >> consultas;
    for(int i = 0;i < elementos; i++){
        cin >> numeros;
        vetor.push_back(numeros);
    }
for(int i = 0; i < consultas; i++){
    cin >> alvo;
    int left = 0;
    int right = elementos - 1;
    int resposta = -1;

while(left <= right){
    int mid = (left + right) / 2;

    if(vetor[mid] == alvo){
        resposta = mid;
        right = mid - 1;
    }
    else if(vetor[mid] < alvo){
        left = mid + 1;
    }
    else{
        right = mid - 1;
    }
}

cout << resposta << '\n';
}
    return 0;
}
