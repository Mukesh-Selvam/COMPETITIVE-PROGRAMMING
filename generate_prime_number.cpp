#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define loop(i,a,b) for(int i=a;i<=b;i++)
#define M 1000007
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    vector<bool>primes(M+1,true);
    primes[0]=primes[1]=false;
    for(int select=2;select*select<=M;select++){
        if(primes[select]){
            for(int eliminate=select*select;eliminate<=M;eliminate=eliminate+select){
                primes[eliminate]=false;
            }
        }
    }
    int t;
    cin>>t;
    int n;
    loop(i,1,t){
        cin>>n;
        for(int i=2;i<=n;i++){
            if(primes[i]){
                cout<<i<<" ";
            }
        }
        cout<<"\n";
    }
}