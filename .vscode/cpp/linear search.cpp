#include<iostream>
using namespace std;
int reversearr(int arr[],int sz){
    int st=0;
    int end=sz-1;
    while(st<=end){
        swap(arr[st],arr[end]);
        st++;
        end--;
    }
}
int main(){
    int arr[]={23,54,32,12,45};
    int sz=5;
    reversearr(arr,sz);
    for(int i=0;i<sz;i++){
        cout<<arr[i]<<"  ";
    }
   return 0;

}
