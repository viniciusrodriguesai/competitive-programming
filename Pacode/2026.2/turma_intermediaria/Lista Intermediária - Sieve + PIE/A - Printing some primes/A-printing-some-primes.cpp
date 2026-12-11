#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    const int N=100000000;
    vector<bool> comp(N,false);
    for(int i=3;1LL*i*i<N;i+=2){
        if(!comp[i]){
            for(int j=i*i;j<N;j+=2*i) comp[j]=true;
        }
    }
    cout<<2<<'\n';
    int cnt=1;
    for(int i=3;i<N;i+=2){
        if(!comp[i]){
            if(cnt%100==0) cout<<i<<'\n';
            cnt++;
        }
    }
    return 0;
}
