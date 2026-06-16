class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> freq;
        for(int i:nums){
            freq[i]++;
        }
        vector<vector<int>> arr(nums.size()+1);
        for(auto &it:freq){
            arr[it.second].push_back(it.first);
        }
        vector<int>res;
        for(int i=arr.size()-1;i>0;i--){
            for(int n:arr[i]){
                res.push_back(n);
                if(res.size()==k) return res;
            }
        }
        return {};
    }
};
