#include<bits/stdc++.h>   //t-primes is one number has exactly one factor  
using namespace std;
typedef long long ll;
#define loop(i,a,b) for(int i=a;i<=b;i++)
bool is_perfect_square(ll n){
    double sqr=sqrt(n);
    ll fl=floor(sqr);
    ll cl=ceil(sqr);
    return fl==cl;
}
bool is_prime(ll n){
    if(n<2){
        return false;
    }
    if(n>=4 &&(n%2==0 || n%3==0)){
        return false;
    }
    ll a=5,b=7;
    while(a*a<=n){
        if(n%a || n%b==0){
            return false;
            a=a+6;
            b=b+6;
        }
        return true;
    }
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin>>t;
    int n;
    loop(i,1,t){
        cin>>n;
        if(is_perfect_square(n) && is_prime(sqrt(n))){
            cout<<"Yes"<<"\n";
        }
        else{
            cout<<"No"<<"\n";
        }
    }
}