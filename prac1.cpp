#include<iostream>
#include<vector>
#include<climits>
#include<unordered_map>
#include<utility>
#include<algorithm>

using namespace std;
void reverse_array(vector<int> &nums, int i, int j){
    while(i<j){
        int temp = nums[i];
        nums[i] = nums[j];
        nums[j] = temp;
        i++;
        j--;
    }
}
pair<int, int> max_array(vector<int> &nums){
    int max1 = INT_MIN;
    int second_max = INT_MIN;
    for(auto i : nums){
        if (i>max1){
            second_max = max1;
            max1 = i;
        }
        else if(i>second_max && i!=max1){
            second_max = i;
        }
    }
    return {max1, second_max};
}
pair<int, int> two_sum(vector<int> &nums, int k){
    int n = nums.size();
    unordered_map<int, int> mp;
    for(int i = 0; i<n; i++){
        if(mp.find(k- nums[i]) != mp.end()){
            return {i, mp[k - nums[i]]};
        }
        mp[nums[i]] = i;
    }
    return {-1,-1};  
}
int kadane(vector<int> &nums){
    int max_sum = INT_MIN;
    int current_sum = 0;
    for(auto i : nums){
        current_sum = max(i, current_sum + i);
        max_sum = max(max_sum, current_sum);
    }
    return max_sum;
}

void zeros_to_end(vector<int> &nums){
    int n = nums.size();
    int last_non_zero = 0;
    for (int i = 0; i < n; i++) {
        if (nums[i] != 0) {
            swap(nums[i], nums[last_non_zero]);
            last_non_zero++;
        }
    }
}

int binary_search(vector<int> &nums, int start, int end, int target){
    int n = nums.size();
    int left = start;
    int right = end;
    while(left<=right){
        int mid = (left+right)/2;
        if (target == nums[mid]){
            return mid;
        }
        else if(target > mid){
            left = mid + 1;
        }
        else{
            right = mid - 1;
        }
    }
    return -1;
}

void rotate_array(vector<int> &nums, int k){
    int n = nums.size();
    k = k%n;
    reverse_array(nums, 0, n-k-1);
    reverse_array(nums, n-k, n-1);
    reverse_array(nums, 0, n-1);
}

int insertsearch(vector<int> &nums, int target){
    int n = nums.size();
    if(target>nums[n-1]){
        return n;
    }
    if(target<nums[0]){
        return 0;
    }
    int left = 0;
    int right = n-1;
    while(left<=right){
        if(right - left == 1){
            if(nums[left] < target && target <= nums[right])
                {return right;}
            if(nums[left] >= target){return left;}
            if(nums[right]<target){return right+1;}
        }

        int mid = (left+right)/2;
        if(target == nums[mid]){
            return mid;
        }
        else if(target > nums[mid]){
            left = mid+1;
        }
        else {
            right = mid - 1;
        }
    }
    return -1;
}
int main(){
    vector<int> d = {3,5,7,9,10};
    cout<<insertsearch(d, 8);
}

