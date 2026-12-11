#include <bits/stdc++.h>
using namespace std;

int main() {
    unsigned int a, b;
    cin >> a >> b;
    cout << bitset<32>(a & b) << '\n';
    cout << bitset<32>(a | b) << '\n';
    cout << bitset<32>(a ^ b) << '\n';
}
