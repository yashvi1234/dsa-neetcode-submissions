class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> groups;

        for(int i=0; i<strs.size(); ++i){
            vector<int> indices(26, 0);

            for(int j=0; j<strs[i].size(); ++j){
                indices[strs[i][j]-'a']++;
            }

            string temp = "";
            for(int j=0; j<26; ++j){
                temp+= to_string(indices[j]) + ",";
            }

            groups[temp].push_back(strs[i]);
        }

        vector<vector<string>> anagrams;

        for(auto it:groups){
            anagrams.push_back(it.second);
        }

        return anagrams;
    }
};
