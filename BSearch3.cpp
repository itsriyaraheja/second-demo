#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>
using namespace std;
int minelement(vector<int> &nums){
    int n = nums.size();
    int left = 0;
    int right = n-1;
    int mini = INT_MAX;
    while(left<=right){
        int mid = (left+right)/2;
        if(nums[left]<=nums[mid]){
            mini = min(nums[left],mini);
            left = mid+1;
        }
        else if(nums[right]>=nums[mid]){
            mini = min(nums[mid], mini);
            right = mid - 1;
        }
    }
    return mini;
}
int main(){
    vector<int> d = {2,3,4,1};
    cout<<minelement(d);
    return 0;
}