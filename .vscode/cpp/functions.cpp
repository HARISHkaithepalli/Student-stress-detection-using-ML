#include<iostream>
using namespace std;
int fac_n(int n){
    int fact=1;
    for(int i=1;i<=n;i++){
        fact*=i;
    }
    return fact;
}
int main(){
    cout<<fac_n(10);
    return 0;
}
