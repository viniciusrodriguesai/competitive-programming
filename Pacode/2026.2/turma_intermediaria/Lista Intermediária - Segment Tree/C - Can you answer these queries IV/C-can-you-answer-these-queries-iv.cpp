#include <bits/stdc++.h>

using namespace std;

struct No {
    long long soma = 0;
    long long maior = 0;
};

long long raiz_inteira(long long valor) {
    long long raiz = static_cast<long long>(sqrtl(static_cast<long double>(valor)));
    while (raiz + 1 <= valor / (raiz + 1)) ++raiz;
    while (raiz > valor / raiz) --raiz;
    return raiz;
}

void construir(int no, int inicio, int fim, const vector<long long>& valores,
               vector<No>& arvore) {
    if (inicio == fim) {
        arvore[no] = {valores[inicio], valores[inicio]};
        return;
    }

    int meio = (inicio + fim) / 2;
    construir(2 * no, inicio, meio, valores, arvore);
    construir(2 * no + 1, meio + 1, fim, valores, arvore);
    arvore[no] = {
        arvore[2 * no].soma + arvore[2 * no + 1].soma,
        max(arvore[2 * no].maior, arvore[2 * no + 1].maior)
    };
}

void aplicar_raiz(int no, int inicio, int fim, int esquerda, int direita,
                  vector<No>& arvore) {
    if (direita < inicio || fim < esquerda || arvore[no].maior <= 1) return;

    if (inicio == fim) {
        long long valor = raiz_inteira(arvore[no].soma);
        arvore[no] = {valor, valor};
        return;
    }

    int meio = (inicio + fim) / 2;
    aplicar_raiz(2 * no, inicio, meio, esquerda, direita, arvore);
    aplicar_raiz(2 * no + 1, meio + 1, fim, esquerda, direita, arvore);
    arvore[no] = {
        arvore[2 * no].soma + arvore[2 * no + 1].soma,
        max(arvore[2 * no].maior, arvore[2 * no + 1].maior)
    };
}

long long consultar(int no, int inicio, int fim, int esquerda, int direita,
                    const vector<No>& arvore) {
    if (direita < inicio || fim < esquerda) return 0;
    if (esquerda <= inicio && fim <= direita) return arvore[no].soma;

    int meio = (inicio + fim) / 2;
    return consultar(2 * no, inicio, meio, esquerda, direita, arvore)
         + consultar(2 * no + 1, meio + 1, fim, esquerda, direita, arvore);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    int caso = 1;
    while (cin >> n) {
        vector<long long> valores(n);
        for (long long& valor : valores) cin >> valor;

        vector<No> arvore(4 * n);
        construir(1, 0, n - 1, valores, arvore);

        int operacoes;
        cin >> operacoes;
        cout << "Case #" << caso++ << ":\n";

        while (operacoes--) {
            int tipo, esquerda, direita;
            cin >> tipo >> esquerda >> direita;
            if (esquerda > direita) swap(esquerda, direita);
            --esquerda;
            --direita;

            if (tipo == 0) {
                aplicar_raiz(1, 0, n - 1, esquerda, direita, arvore);
            } else {
                cout << consultar(1, 0, n - 1, esquerda, direita, arvore) << '\n';
            }
        }
        cout << '\n';
    }

    return 0;
}
