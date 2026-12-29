class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        vector<vector<int>> ans;
        for(int i=0; i<nums.size()-2; ++i){
            if(i!=0 && nums[i]==nums[i-1]) continue;
            int val = 0-nums[i];
            int l=i+1, r=nums.size()-1;
            while(l<r){
                if(l!=i+1 && nums[l]==nums[l-1]){
                    l++;
                } else if(r!=nums.size()-1 && nums[r]==nums[r+1]){
                    r--;
                } else{
                    if(nums[l]+nums[r] < val) l++;
                    else if(nums[l]+nums[r] > val) r--;
                    else {
                        ans.push_back({nums[i], nums[l], nums[r]});
                        l++;
                        r--;
                    }
                }
            }
        }

        return ans;
    }
};
