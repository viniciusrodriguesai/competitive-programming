#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,k;
    cin>>n>>k;
    vector<bool> comp(n+1,false);
    vector<int> primos;
    for(int i=2;i<=n;i++){
        if(!comp[i]){
            primos.push_back(i);
            for(int j=i*i;j<=n;j+=i) comp[j]=true;
        }
    }
    int cnt=0;
    for(int i=1;i<(int)primos.size();i++){
        int x=primos[i-1]+primos[i]+1;
        if(x<=n && !comp[x]) cnt++;
    }
    cout<<(cnt>=k?"YES":"NO")<<'\n';
    return 0;
}
