#include <bits/stdc++.h>
using namespace std;

int main() {
    unsigned int x;
    cin >> x;
    cout << bitset<32>(x) << '\n';
    cout << bitset<32>(~x) << '\n';
    cout << bitset<32>(x << 1) << '\n';
    cout << bitset<32>(x >> 1) << '\n';
}
