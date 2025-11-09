#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> vec;
    vec.push_back(25);
    vec.push_back(32);
    vec.push_back(45);
    vec.pop_back();
    cout<<vec.front()<<endl;
    cout<<vec.back()<<endl;
    cout<<vec.at(0)<<endl;
    cout<<vec.size();
    return 0;
}
