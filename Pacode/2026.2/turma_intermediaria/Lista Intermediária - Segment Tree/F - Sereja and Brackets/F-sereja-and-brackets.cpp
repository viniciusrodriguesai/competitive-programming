#include <bits/stdc++.h>

using namespace std;

struct No {
    int abertos = 0;
    int fechados = 0;
    int pares = 0;
};

No juntar(const No& esquerda, const No& direita) {
    int novos_pares = min(esquerda.abertos, direita.fechados);

    return {
        esquerda.abertos + direita.abertos - novos_pares,
        esquerda.fechados + direita.fechados - novos_pares,
        esquerda.pares + direita.pares + novos_pares
    };
}

void construir(int no, int inicio, int fim, const string& texto, vector<No>& arvore) {
    if (inicio == fim) {
        if (texto[inicio] == '(') {
            arvore[no].abertos = 1;
        } else {
            arvore[no].fechados = 1;
        }
        return;
    }

    int meio = (inicio + fim) / 2;
    construir(2 * no, inicio, meio, texto, arvore);
    construir(2 * no + 1, meio + 1, fim, texto, arvore);
    arvore[no] = juntar(arvore[2 * no], arvore[2 * no + 1]);
}

No consultar(int no, int inicio, int fim, int esquerda, int direita,
             const vector<No>& arvore) {
    if (direita < inicio || fim < esquerda) {
        return {};
    }
    if (esquerda <= inicio && fim <= direita) {
        return arvore[no];
    }

    int meio = (inicio + fim) / 2;
    No parte_esquerda = consultar(2 * no, inicio, meio, esquerda, direita, arvore);
    No parte_direita = consultar(2 * no + 1, meio + 1, fim, esquerda, direita, arvore);
    return juntar(parte_esquerda, parte_direita);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string texto;
    cin >> texto;

    int n = static_cast<int>(texto.size());
    vector<No> arvore(4 * n);
    construir(1, 0, n - 1, texto, arvore);

    int consultas;
    cin >> consultas;

    while (consultas--) {
        int esquerda, direita;
        cin >> esquerda >> direita;
        No resposta = consultar(1, 0, n - 1, esquerda - 1, direita - 1, arvore);
        cout << 2 * resposta.pares << '\n';
    }

    return 0;
}
