#include<iostream>
#include<vector>
using namespace std;
int maj(vector<int> nums){
    for(int val:nums){
        int freq=0;
        for(int ele:nums){
                if(val==ele){
                    freq++;
                }
        }
        return val;
    }
    return -1;
}
int main(){
    vector<int> nums={4,1,2,4,1,2,4};
    cout<<maj(nums);
}
