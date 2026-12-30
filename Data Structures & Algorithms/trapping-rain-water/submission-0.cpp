class Solution {
public:
    int trap(vector<int>& height) {
        int size = height.size();
        vector<int> sufMax(size, 0);

        for(int i=size-2; i>=0; --i){
            sufMax[i] = max(sufMax[i+1], height[i+1]);
        }

        int prefix = 0, ans = 0;

        for(int i=0; i<size; ++i){
            if(height[i]<prefix && height[i]<sufMax[i]){
                ans+= min(prefix, sufMax[i]) - height[i];
            }
            prefix = max(prefix, height[i]);
        }

        return ans;
    }
};
