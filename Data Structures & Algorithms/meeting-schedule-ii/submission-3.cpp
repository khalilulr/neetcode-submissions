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
        //0 10 15
        //10 20 40
        //2   2
        int n=intervals.size();
        vector<int>arr;
        vector<int>dep;
        for(auto interval:intervals){
            arr.push_back(interval.start);
            dep.push_back(interval.end);
        }
        sort(arr.begin(),arr.end());
        sort(dep.begin(),dep.end());
        int i=0,j=0;
        int curCnt=0,maxCnt=0;
        while(i<n && j<n){
            if(arr[i]<dep[j]){
                curCnt++;
                maxCnt=max(maxCnt,curCnt);
                i++;
            }else {
                curCnt--;
                j++;
            }
        }
        return maxCnt;

    }
};
