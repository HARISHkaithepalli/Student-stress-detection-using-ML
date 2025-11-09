#include<iostream>
#include<vector>
using namespace std;
vector<int> pairsum(vector<int> nums,int target){
    vector<int> arr;
    int n=nums.size();
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(nums[i]+nums[j]==target){
                arr.push_back(i);
                arr.push_back(j);
            }
        }
    }
    return arr;
}
int main(){
    vector<int> nums={2,7,11,-2};
    int target=9;
    vector<int> ans=pairsum(nums,target);
    cout<<ans[0]<<" , "<<ans[1];
return 0;
}
