class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>>ans;
        unordered_map<string,vector<string>> mpp;
        for(const auto &s:strs){
            string str=s;
            sort(str.begin(),str.end());
            mpp[str].push_back(s);
        }
        for(const auto &pair:mpp){
            ans.push_back(pair.second);
        }
        return ans;
    }
};
