#include <bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n;
    int m;
    while(cin>>n>>m){
        vector<long long> a(m);
        for(auto &x:a) cin>>x;
        long long ans=n;
        for(int mask=1;mask<(1<<m);mask++){
            long long mmc=1;
            for(int i=0;i<m;i++){
                if(mask&(1<<i)){
                    long long x=a[i]/gcd(mmc,a[i]);
                    if(mmc>n/x){ mmc=0; break; }
                    mmc*=x;
                }
            }
            if(!mmc) continue;
            if(__builtin_popcount((unsigned)mask)%2) ans-=n/mmc;
            else ans+=n/mmc;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
