#include<iostream>
#include<vector>
using namespace std;
 //Binary Search in rotated arrays//
 int insert(vector<int> &nums, int target){
    int n = nums.size();
    int left = 0;
    int right = n-1;
    while(left<=right){
        int mid = (left+right)/2;
        if(target == nums[mid]){
            return mid;
        }
        if(nums[left]<nums[mid]){
            if(nums[left]<=target && target<nums[mid]){
                right = mid - 1;
            }
            else{
                left = mid+1;
            }
        }
        else if(nums[mid]<nums[right]){
            if(nums[mid]<target && target <= nums[right]){
                left = mid+1;
            }
            else{
                right = mid - 1;
            }
        }
    }
    return -1;
 }
 int main(){
    vector<int> d = {5,6,0,1,2,3,4};
    cout<<"hellos?";
    cout<<insert(d,0);
 }