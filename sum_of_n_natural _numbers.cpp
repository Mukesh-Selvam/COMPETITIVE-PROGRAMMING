#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define loop(i,a,b) for(int i=a;i<=b;i++)
ll sum(ll n){
    if(n==1)
    return 1;
    if((n%2)==0){
        return 2*sum(n/2)+(n*n)/4;
    }
    return 2*sum((n-1)/2)+((n+1)(n+1))/4;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
      int n;
      cin>>n;
      cout<<sum(n)<<"\n";
}