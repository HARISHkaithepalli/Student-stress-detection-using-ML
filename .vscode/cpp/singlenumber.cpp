#include<iostream>
#include<vector>
using namespace std;
int singlenum(vector<int>& nums){
    int ans=0;
    for(int i:nums){
        ans^=i;
    }
    return ans;
}
int main(){
    vector<int> nums={41,1,2,1,2};
    cout<<singlenum(nums);
return 0;
}
