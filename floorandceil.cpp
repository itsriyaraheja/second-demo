#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
vector<int> floorandceil(vector<int>  &nums, int target){
    int n = nums.size();
    vector<int> sol;
    int floor = -1;
    int ceil = -1;
    int left = 0;
    int right = n-1;
    while(left<=right){
        int mid = (left + right)/2;
        if(nums[mid]<=target){
            floor = mid;
            left = mid+1;

        }
        else{
            right = mid -1;
        }
    }
    sol.push_back(nums[floor]);
    int low = 0;
    int high = n-1;
    while(low<=high){
        int mid = (low+high)/2;
        if(nums[mid]>=target){
            ceil = mid;
            high = mid - 1;
        }
        else{
            low = mid + 1;
        }
    }
    sol.push_back(nums[ceil]);
    return sol;
}
vector<int> searchrange(vector<int> &nums, int target){
    int n = nums.size();
    vector<int> sol;
    int left = 0;
    int right = n-1;
    int lower = n;
    int higher = -1;
    int low = 0;
    int high = n-1;
    while(low<=high){
        int mid = (low+high)/2;
        if(nums[mid] == target){
            higher = max(higher, mid);
            low = mid + 1;
        }
        else if(nums[mid]>target){
            high = mid -1;
        }
        else{
            low = mid + 1;
        }
    }
    while(left<=right){
        int mid = (left+right)/2;
        if(nums[mid] == target){
            lower = min(lower, mid);
            right = mid-1;
        }
        else if(nums[mid]>target){
            right = mid -1;
        }
        else{
            left = mid + 1;
        }
    }
    if (higher == -1){
        lower == -1;
    }
    sol.push_back(lower);
    sol.push_back(higher);
    return sol;
}
int main(){
    vector<int> d = {3,4,4,5,6,12};
    vector<int> s2 = searchrange(d, 4);
    for (auto i : s2){
        cout<<i<<" ";
    }
    cout<<endl;
}