class Solution {
public:
    int helper(vector<int>& nums, int target, int lo, int hi){
        if(lo>hi) return -1;
        int mid = (lo+hi)/2;
        if(nums[mid] == target) return mid;
        else if(nums[mid] > target) return helper(nums, target, lo, mid-1);
        else return helper(nums, target, mid+1, hi);
    }
    int search(vector<int>& nums, int target) {
        return helper(nums, target, 0, nums.size()-1);
    }
};
