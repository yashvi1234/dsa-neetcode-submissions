class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int, int> eleFre;

        for(int i=0; i<nums.size(); ++i){
            eleFre[nums[i]]++;
      }

      for(auto it:eleFre){
        if(it.second>1) return true;
      }

      return false;
    }
};