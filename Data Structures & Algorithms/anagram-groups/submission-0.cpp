class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        
        unordered_map<string, vector<string>> mp;

        vector<string> sorted = strs;

        for(string& str: sorted){
            string key = str;
            sort(key.begin(), key.end());

            mp[key].push_back(str);
        }

        vector<vector<string>> result;

        for(auto it: mp){
            result.push_back(it.second);
        }
        
        return result;

    }
};
