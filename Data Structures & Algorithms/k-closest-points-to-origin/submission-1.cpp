class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<int,pair<int,int>>> maxheap;
        for(const auto& it:points){
            int dist=it[0]*it[0]+it[1]*it[1];
            maxheap.push({dist,{it[0],it[1]}});
            if(maxheap.size()>k){
                maxheap.pop();
            }
        }
        vector<vector<int>> ans;
        while(maxheap.size()){
            ans.push_back({maxheap.top().second.first,maxheap.top().second.second});
            maxheap.pop();
        }
        return ans;
    }
};
