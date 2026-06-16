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
    bool canAttendMeetings(vector<Interval>& intervals) {
        if(intervals.empty()) return true;
        sort(intervals.begin(),intervals.end(),[](auto &a,auto &b){
            return a.start<b.start;
        });
        int preEnd=intervals[0].end;
        for(int i=1;i<intervals.size();i++){
            if(preEnd>intervals[i].start){
                return false;
            }else{
                preEnd=intervals[i].end;
            }
        }
        return true;
    }
};
