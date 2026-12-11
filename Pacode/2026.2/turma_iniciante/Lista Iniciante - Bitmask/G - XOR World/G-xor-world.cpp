#include <bits/stdc++.h>
using namespace std;

long long prefix(long long x) {
    if (x < 0) return 0;
    if (x % 4 == 0) return x;
    if (x % 4 == 1) return 1;
    if (x % 4 == 2) return x + 1;
    return 0;
}

int main() {
    long long a, b;
    cin >> a >> b;
    cout << (prefix(b) ^ prefix(a - 1)) << '\n';
}
