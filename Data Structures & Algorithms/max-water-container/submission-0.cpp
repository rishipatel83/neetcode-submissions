class Solution {
public:
    int maxArea(vector<int>& heights) {
        int i=0, j=heights.size()-1;
        int ans = 0;
        int units = 0;
        while(i<j){
            units = (j-i) * min(heights[i], heights[j]);
            ans = max(units, ans);
            if(heights[i] < heights[j]) i++;
            else j--;
        }
        return ans;
    }
};
