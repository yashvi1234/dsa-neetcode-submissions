class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> exist(nums.begin(), nums.end());
        int longest = 0;
        for(auto ele:exist){
            if(!exist.count(ele-1)){
               int count = 1;
               int nextVal = ele+1;
               while(exist.find(nextVal) != exist.end()){
                count++;
                nextVal++;
               }

               longest = max(longest, count);
            }
        }

        return longest;
    }
}; //tc - n, sc - n
