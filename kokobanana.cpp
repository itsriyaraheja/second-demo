#include<iostream>
#include<vector>
#include<cmath>
#include<algorithm>
#include<climits>
using namespace std;
int kokobanana(vector<int> &nums, int k){
    int n = nums.size();
    int mx = *max_element(nums.begin(), nums.end());
    int mn = 1;
    int sol = INT_MAX;
    while(mn<=mx){
        int mid = (mn + mx)/2;
        int h = 0;
        for(int i = 0; i<n; i++){
            h += ceil((nums[i] + mid - 1)/mid);
        }
        if(h>k){
            mn = mid+1;
        }
        else{
            sol = min(sol, mid);
            mx = mid - 1;
        }
    }
    return sol;
}
int main(){
    vector<int> d = {30,11,23,4,20};
    cout<<kokobanana(d,5);
    return 0;
}