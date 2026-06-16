/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        vector<int>start;
        vector<int>end;
        for(auto &it:intervals){
            start.push_back(it.start);
            end.push_back(it.end);
        }
        sort(start.begin(),start.end());
        sort(end.begin(),end.end());
        int s=0,e=0;
        int count=0,res=0;
        while(s!=intervals.size()){
            if(start[s]<end[e]){
                count++;
                s++;
            }else{
                count--;
                e++;
            }
            res=max(res,count);
        }
        return res;
    }
};
