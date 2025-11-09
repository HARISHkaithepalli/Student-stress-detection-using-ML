#include<iostream>
#include<climits>
using namespace std;
int main(){
    int small=INT_MAX;
    int lar=INT_MIN;
    int arr[5]={12,32,-9,-7,46};
    for(int i=0;i<sizeof(arr)/sizeof(arr[0]);i++){
        if(arr[i]<small){
            small=arr[i];
        }
        if(arr[i]>lar){
            lar=arr[i];
        }
    }
    cout<<"Smallest value in array is :  "<<small<<endl;
    cout<<"largest value in array is :  "<<lar<<endl;
}
