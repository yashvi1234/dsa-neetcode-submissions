class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> m;
        vector<vector<int>> freq(nums.size()+1);

        for(int i=0; i<nums.size(); ++i){
            m[nums[i]]++;
        }

        for(auto it:m){
            freq[it.second].push_back(it.first);
        }

        vector<int> ans;
        for(int i=freq.size()-1; i>0; --i){
            for(int j=0; j<freq[i].size(); ++j){
                ans.push_back(freq[i][j]);
                if(ans.size()==k){
                    return ans;
                }
            }
        }

        return ans;
    }
};
