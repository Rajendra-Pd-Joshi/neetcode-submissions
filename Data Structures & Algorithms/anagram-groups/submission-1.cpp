class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>>mpp;
        for(string &s:strs){
            vector<int>freq(26,0);
            for(char &ch:s){
                freq[ch-'a']++;
            }
            string key="";
            for(int &i:freq){
                key+="#"+to_string(i);
            }
            mpp[key].push_back(s);
        }
        vector<vector<string>> res;
        for(auto &it:mpp){
            res.push_back(it.second);
        }
        return res;
    }
};
