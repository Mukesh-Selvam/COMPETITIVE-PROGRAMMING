#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define loop(i,a,b) for(int i=a;i<=b;i++)
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        if(n==2 || n==3){
            cout<<"Prime";
        }
        else if(n%3==0 || n%2==0){
            cout<<"Composite";
        }
        else{
            bool flag=true;
            int a=5,b=7;
            while(a*a<=n){
                if(n%a==0 || n%b==0){
                    flag=false;
                    break;
                }
                a=a+6;
                b=b+6;
            }
            if(flag){
                cout<<"Prime";
            }
            else{
                cout<<"Composite";
            }
        }
    }

}