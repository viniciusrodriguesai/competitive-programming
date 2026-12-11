#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n;
    int k;
    cin>>n>>k;
    vector<long long> a(k);
    for(auto &x:a) cin>>x;
    __int128 ans=0;
    for(int mask=1;mask<(1<<k);mask++){
        long long prod=1;
        for(int i=0;i<k;i++){
            if(mask&(1<<i)){
                if(prod>n/a[i]){ prod=0; break; }
                prod*=a[i];
            }
        }
        if(!prod) continue;
        if(__builtin_popcount((unsigned)mask)%2) ans+=n/prod;
        else ans-=n/prod;
    }
    cout<<(long long)ans<<'\n';
    return 0;
}
