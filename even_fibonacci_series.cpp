#include <bits/stdc++.h>   //even fibonacci series
using namespace std;
typedef long long ll;
#define loop(i,a,b) for(int i=a;i<=b;i++)
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    int n,a,b,c,s;
    cin>>t;
    loop(i,1,t){
        cin>>n;
        a=2;
        b=8;
        s=10; //s=a+b
        c=4*b+a;
        while(c<n){
            s=s+c;
            a=b;
            b=c;
            c=4*b+a;
        }
        cout<<s<<"\n";
    }
}
