#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    const int N=1000000;
    vector<int> divs(N+1,0);
    for(int i=1;i<=N;i++){
        for(int j=i;j<=N;j+=i) divs[j]++;
    }
    int n,x;
    cin>>n;
    while(n--){
        cin>>x;
        cout<<divs[x]<<'\n';
    }
    return 0;
}
