#include <bits/stdc++.h>

using namespace std;

struct No {
    long long soma = 0;
    long long prefixo = LLONG_MIN;
    long long sufixo = LLONG_MIN;
    long long melhor = LLONG_MIN;
};

No juntar(const No& esquerda, const No& direita) {
    if (esquerda.melhor == LLONG_MIN) return direita;
    if (direita.melhor == LLONG_MIN) return esquerda;

    return {
        esquerda.soma + direita.soma,
        max(esquerda.prefixo, esquerda.soma + direita.prefixo),
        max(direita.sufixo, direita.soma + esquerda.sufixo),
        max({esquerda.melhor, direita.melhor, esquerda.sufixo + direita.prefixo})
    };
}

void construir(int no, int inicio, int fim, const vector<int>& valores,
               vector<No>& arvore) {
    if (inicio == fim) {
        long long valor = valores[inicio];
        arvore[no] = {valor, valor, valor, valor};
        return;
    }

    int meio = (inicio + fim) / 2;
    construir(2 * no, inicio, meio, valores, arvore);
    construir(2 * no + 1, meio + 1, fim, valores, arvore);
    arvore[no] = juntar(arvore[2 * no], arvore[2 * no + 1]);
}

No consultar(int no, int inicio, int fim, int esquerda, int direita,
             const vector<No>& arvore) {
    if (direita < inicio || fim < esquerda) return {};
    if (esquerda <= inicio && fim <= direita) return arvore[no];

    int meio = (inicio + fim) / 2;
    return juntar(
        consultar(2 * no, inicio, meio, esquerda, direita, arvore),
        consultar(2 * no + 1, meio + 1, fim, esquerda, direita, arvore)
    );
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> valores(n);
    for (int& valor : valores) cin >> valor;

    vector<No> arvore(4 * n);
    construir(1, 0, n - 1, valores, arvore);

    int consultas;
    cin >> consultas;
    while (consultas--) {
        int esquerda, direita;
        cin >> esquerda >> direita;
        cout << consultar(1, 0, n - 1, esquerda - 1, direita - 1, arvore).melhor << '\n';
    }

    return 0;
}
