class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size())
            return false;
        unordered_map<char, int> freq;
        // increasing the frequencies of s
        for(char c: s)
            freq[c]++;
        // decreasing the frequencies of t
        for(char c: t)
            freq[c]--;
        for(auto it: freq){
            if(it.second!=0) return false;
        }
        return true;
    }
};
