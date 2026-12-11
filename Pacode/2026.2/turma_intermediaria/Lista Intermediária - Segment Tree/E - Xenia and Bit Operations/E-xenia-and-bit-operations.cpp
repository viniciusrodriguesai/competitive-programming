#include <bits/stdc++.h>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    int tamanho = 1 << n;
    vector<int> arvore(2 * tamanho);

    for (int i = 0; i < tamanho; i++) {
        cin >> arvore[tamanho + i];
    }

    bool usa_or = true;
    for (int inicio = tamanho / 2; inicio >= 1; inicio /= 2) {
        for (int no = inicio; no < 2 * inicio; no++) {
            if (usa_or) {
                arvore[no] = arvore[2 * no] | arvore[2 * no + 1];
            } else {
                arvore[no] = arvore[2 * no] ^ arvore[2 * no + 1];
            }
        }
        usa_or = !usa_or;
    }

    while (m--) {
        int posicao, valor;
        cin >> posicao >> valor;

        int no = tamanho + posicao - 1;
        arvore[no] = valor;
        no /= 2;

        usa_or = true;
        while (no >= 1) {
            if (usa_or) {
                arvore[no] = arvore[2 * no] | arvore[2 * no + 1];
            } else {
                arvore[no] = arvore[2 * no] ^ arvore[2 * no + 1];
            }
            usa_or = !usa_or;
            no /= 2;
        }

        cout << arvore[1] << '\n';
    }

    return 0;
}
