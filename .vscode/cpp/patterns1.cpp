#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
for(int i=0;i<n;i++){
    for(int s=0;s<n-i-1;s++){
        cout<<" ";
    }
    for(int num1=1;num1<i+1;num1++){
        cout<<num1+1;
    }
    for(int num2=i;num2>0;num2--){
        cout<<num2;
    }
    cout<<endl;
}
 return 0;
}


