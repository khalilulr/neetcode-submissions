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
        //0--------30
        //  5--10
        //        15-20
        int n=intervals.size();
        sort(intervals.begin(), intervals.end(), [](Interval &a, Interval &b) {
            return a.start < b.start;
        });
        int endT=intervals[0].end;
        for(int i=1;i<n;i++){
            if(intervals[i].start < endT){
                return false;
            }else endT=intervals[i].end;
        }

        return true;
    }
};
