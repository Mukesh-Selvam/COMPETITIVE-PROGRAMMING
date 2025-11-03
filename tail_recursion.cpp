#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define loop(i,a,b) for(int i=a;i<=b;i++)
void tail(int n){
    if(n>0){
        cout<<n<<"\n";
        tail(n-1);                           //tail recursion in void function 
    }
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin>>n;
    cout<<tail(n)<<"\n";
}