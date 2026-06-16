class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mpp;
        for(int i:nums){
            mpp[i]++;
        }
        vector<pair<int,int>> temp;
        for(const auto&p:mpp){
            temp.push_back({p.second,p.first});
        }
        sort(temp.rbegin(),temp.rend());
        vector<int> ans;
        for(int i=0;i<k;i++){
            ans.push_back(temp[i].second);
        }
        return ans;
    }
};
