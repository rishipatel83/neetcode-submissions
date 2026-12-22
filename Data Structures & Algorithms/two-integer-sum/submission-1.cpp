class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // int i = 0;
        // int j = nums.size() - 1;
        vector<int> result;
        for(int i=0; i<nums.size(); i++){
            for(int j=1; j<nums.size(); j++){
                if(i==j) continue;
                if(nums[i] + nums[j] == target){
                    result.push_back(i);
                    result.push_back(j);
                    return result;
                }
            }
        }
        return result;


        // while(i<j){
        //     if(nums[i] + nums[j] == target) {
        //         result.push_back(i);   
        //         result.push_back(j);
        //         return result;
        //     }
        //     if(nums[i] + nums[j] > target) j--;
        //     else i++;
        // }
        // return result;
    }
};
