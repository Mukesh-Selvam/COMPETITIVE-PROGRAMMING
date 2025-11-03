#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define loop(i,a,b) for(int i=a;i<=b;i++)
ll faulhaber(ll a1,ll n){
    ll an=a1+(n-1)*a1;
    return (n*(a1+an))/2;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;

    ll n,sum;
    cin>>t;
    loop(i,1,t){
        cin>>n;
        ll s3=faulhaber(3,(n-1)/3);
        ll s5=faulhaber(5,(n-1)/5);
        ll s15=faulhaber(15,(n-1)/15);
        ll ans=s3+s5-s15;
        cout<<ans<<"\n";
    }
}
