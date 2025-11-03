#include<bits/stdc++.h>   //to find the sum of prefix from range s,e
using namespace std;
typedef long long ll;
#define loop(i,a,b) for(int i=a;i<=b;i++)
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin>>n;
    vector<ll>arr,prefix(n);
    ll x,ans;
    loop(i,1,n){
        cin>>x;
        arr.pushback(x);
    }
    prefix[0]=arr[0];
    loop(i,1,n-1){
          prefix[i]=prefix[i-1]+sum[i];
    }
    int t,s,e;
    cin>>t;
    loop(i,1,t){
        cin>>s>>e;
        if(s==0){
            ans=prefix[e];
        }
        else{
            ans=prefix[e]-prefix[s-1];
        }
        cout<<ans<<"\n";
    }
}