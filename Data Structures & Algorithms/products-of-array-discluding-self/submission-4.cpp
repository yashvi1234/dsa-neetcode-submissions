class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int size = nums.size();
        int left = 1;
        vector<int> right(size, 1), ans;

        right[size-1]*= nums[size-1];
        for(int i=size-2; i>0; --i){
            right[i] = right[i+1] * nums[i];
        }

        for(int i=0; i<size-1; i++){
            ans.push_back(left*right[i+1]);
            left*= nums[i];
        }

        ans.push_back(left);

        return ans;
    }
};
