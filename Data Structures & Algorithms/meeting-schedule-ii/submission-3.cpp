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

#define MXT 1000005
class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        int st = MXT, ed = -1;
        array<pair<int,int>, MXT> tr{};
        for(const auto it: intervals) {
            tr[it.start].first++;
            tr[it.end].second++;
            st = min(st, it.start);
            ed = max(ed, it.end);
        } 
        int ans = 0, c = 0;
        for(int t = st; t <= ed; t++) {
            c += tr[t].first;
            c -= tr[t].second;
            ans = max(ans, c);
        }
        

        return ans;
    }
};
