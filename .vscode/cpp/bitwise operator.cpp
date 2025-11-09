#include<iostream>
using namespace std;
int main(){
    int a;
    int b;
    cin>>a;
    cin>>b;
    int bit_right=a>>b;
    int bit_left=a<<b;
    cout<<bit_right<<endl;
    cout<<bit_left<<endl;
return 0;
}
