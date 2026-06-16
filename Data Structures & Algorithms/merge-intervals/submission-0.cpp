class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        vector<vector<int>>ans;
        sort(intervals.begin(),intervals.end(),[](auto &a,auto &b){
            return (a[0]<=b[0]);
        });
        vector<int> newInterval={intervals[0][0],intervals[0][1]};
        for(int i=1;i<intervals.size();i++){
            // if overlapping
            if(newInterval[1]>=intervals[i][0]){
                newInterval={min(newInterval[0],intervals[i][0]),max(newInterval[1],intervals[i][1])};
                
            }
            else{
                ans.push_back(newInterval);
                newInterval={intervals[i][0],intervals[i][1]};
            }
        }
        ans.push_back(newInterval);
        return ans;
    }
};
