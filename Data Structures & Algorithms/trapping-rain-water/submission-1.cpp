class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        vector<int> l(n, 0);
        vector<int> r(n, 0);
        int mx = 0;
        for(int i=0; i<n; i++){
            if(i==0){
                l[i] = height[i];
                mx = height[i];
            }
            else{
                mx = max(height[i], mx);
                l[i] = mx;
            }
        }
        mx = 0;
        for(int i=n-1; i>=0; i--){
            if(i==n-1){
                r[i] = height[i];
                mx = height[i];
            }
            else{
                mx = max(height[i], mx);
                r[i] = mx;
            }
        }

        int sum = 0;
        for(int i=0; i<n; i++){
            sum += (min(l[i], r[i]) - height[i]);
        }
        return sum;
    }
};
