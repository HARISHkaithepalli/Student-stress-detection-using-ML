#include<iostream>
using namespace std;
int myfunc(int a){
    int sum=0;
    int d=0;
    while(a>=0){
        d=a%10;
        sum+=d;
        a=a/10;
    }
    return sum;
}
int main(){
    int i;
    cin>>i;
    cout<<myfunc(i);

return 0;
}
