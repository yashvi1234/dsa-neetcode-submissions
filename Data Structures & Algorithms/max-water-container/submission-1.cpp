class Solution {
public:
    int maxArea(vector<int>& heights) {
        int maxWater = INT_MIN;

        int i=0, j=heights.size()-1;
        while(i<j){
            int width = j-i;
            int height = min(heights[i], heights[j]);

            maxWater = max(maxWater, width*height);

            if(heights[i]<=heights[j]){
                i++;
            } else {
                j--;
            }
        }

        return maxWater;
    }
};
