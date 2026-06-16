class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end());
        int preEnd=intervals[0][1];
        int res=0;
        for(int i=1;i<intervals.size();i++){
            //non overlapping condition
            if(intervals[i][0]>=preEnd){
                preEnd=intervals[i][1];
            }
            else{
                res++;
                preEnd=min(preEnd,intervals[i][1]);
            }
        }
        return res;
    }
};
