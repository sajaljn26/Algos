class Solution {
public:
    int maxArea(vector<int>& height) {
        int r = height.size()-1;
        int l = 0;
        int ans = INT_MIN;
        while(r > l){
            int width = r - l;
            int h = min(height[l],height[r]);

            ans = max(ans,width*h);

            if(height[l] < height[r]){
                l++;
            }else{
                r--;
            }

        }
        return ans;
        
        
    }
};