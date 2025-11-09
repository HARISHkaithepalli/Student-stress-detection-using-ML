#include<iostream>
#include<vector>
using namespace std;
int n;
vector<int> is_prime(int n){
    vector<int> arr;
    for(int val=0;val<n;val++){
            if(val<=1){
                return false;
            }
            for(int i=2;i<val;i++){
                if(val%i==0){
                    return false;
                }
                else{
                    return true;
                }
            }
            if is_prime(n){
                    arr.push_back(val);
            }


    }
    return arr;

    }
int main(){
    //int n;
    cin>>n;
    cout<<is_prime(n);

    }
