#include <iostream>
using namespace std;
int bin_dec(int n){
    int ans=0;
    int pow=1;
    while(n>0){
        int digit=n%10;
        n/=10;
        ans+=(digit*pow);
        pow*=2;
    }
    return ans;
    }
int main(){
    int a;
    cin>>a;
    cout<<bin_dec(a);
return 0;
}
