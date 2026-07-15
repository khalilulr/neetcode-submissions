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
        //0,40 5,10 15,20
        //0 5 15
        //10 20 40
        vector<int>start,end;
        for(auto interval:intervals){
            start.push_back(interval.start);
            end.push_back(interval.end);
        }
        sort(start.begin(),start.end());
        sort(end.begin(),end.end());
        int n=intervals.size();
        int i=0;
        int j=0;
        int cnt=0,ans=0;
        while(i<n && j<n){
            if(start[i]<end[j]){
                i++;
                cnt++;
                ans=max(ans,cnt);
            }else{
                cnt--;
                j++;
            }
        }
        return ans;
    }
};
