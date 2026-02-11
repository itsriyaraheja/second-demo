#include<iostream>
#include<vector>
using namespace std;
int single(vector<int> &nums){
    int n = nums.size();
    int left = 0;
    int right = n-1;
    while(left<=right){
        int mid = (left+right)/2;
        int bigot = (mid-left)%2;
        if (left == right){
            return nums[mid];
        }
        if ((nums[mid] != nums[mid-1]) && (nums[mid+1]!=nums[mid])){
            return nums[mid];
        }
        if(bigot == 0){
            if(nums[mid] == nums[mid-1]){
                right = mid;
            }
            else{
                left = mid;
            }
        }
        else{
            if(nums[mid] == nums[mid-1]){
                left = mid+1;
            }
            else{
                right = mid-1;
            }
        }   
    }
    return -1;
}
int floorSqrt(int k) {
    if (k < 2) return k;   // 0 → 0, 1 → 1

    int left = 1;
    int right = k / 2;
    int ans = 0;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (k / mid >= mid) {
            ans = mid;        // mid^2 <= k → possible answer
            left = mid + 1;   // try bigger
        } else {
            right = mid - 1;  // mid^2 > k
        }
    }
    return ans;
}

int main(){
    cout<<floorSqrt(28);
}