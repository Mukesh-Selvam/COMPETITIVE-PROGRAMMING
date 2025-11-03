#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define loop(i,a,b) for(int i=a;i<=b;i++)
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    vector<ll>prime_factor;
    ll n;
    cin>>n;
    ll d=2;
    while(n>1 && d*d<=n){
        if(n%d==0){
            prime_factor.push_back(d);
            n=n/d;
        }
        else{
            d++;
        }
        while(n>1){
            prime_factor.push_back(n);
        }
        cout<<prime_factor[prime_factor.size()-1]<<"\n";
    }
}