#include <iostream>
typedef long long ll;
#define loop(i,a,b) for(int i=a;i<=b;i++)
void head(int n){
    if(n>0){
        head(n-1);      //head recursion in void function
        std::cout<<n;
    }
}
int main(){
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);
    int n;
    std::cin>>n;
    std::cout<<head(n)<<"\n";
}