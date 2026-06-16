class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector<vector<int>> res;
        for(int i=0;i<intervals.size();i++){
            // if new interval is present in the left and non overlapping
            if(newInterval[1]<intervals[i][0]){
                res.push_back(newInterval);
                res.insert(res.end(),intervals.begin()+i,intervals.end());
                return res;
            }
            //if new interval is present in the right and non overlapping
            else if(newInterval[0]>intervals[i][1]){
                res.push_back(intervals[i]);
            }
            else{
                newInterval={min(newInterval[0],intervals[i][0]),max(newInterval[1],intervals[i][1])};
            }
        }
        if(find(res.begin(),res.end(),newInterval)==res.end()){
            res.push_back(newInterval);
        }
        return res;
    }
};
