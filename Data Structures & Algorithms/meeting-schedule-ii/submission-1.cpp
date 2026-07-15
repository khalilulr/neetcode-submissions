class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        int n = intervals.size();
        if (n == 0) return 0;

        vector<int> starts(n), ends(n);
        for (int i = 0; i < n; ++i) {
            starts[i] = intervals[i].start;
            ends[i] = intervals[i].end;
        }

        sort(starts.begin(), starts.end());
        sort(ends.begin(), ends.end());

        int rooms = 0, endPtr = 0;

        for (int i = 0; i < n; ++i) {
            if (starts[i] < ends[endPtr]) {
                rooms++;  // Need a new room
            } else {
                endPtr++; // Free up a room
            }
        }

        return rooms;
    }
};
