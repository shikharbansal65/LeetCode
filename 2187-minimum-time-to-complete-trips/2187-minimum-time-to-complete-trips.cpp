class Solution {
public:
    long long totalTime(long long time, int trips, vector<int>t) {
        long long trip = 0;
        for (int i = 0; i<t.size(); i++) {
            trip += time/t[i];
        }
        return trip;
    }
    long long minimumTime(vector<int>& time, int totalTrips) {
        long long low = *min_element(time.begin(), time.end());
        long long high = low * totalTrips;
        long long ans;
        while (low <= high) {
            long long mid = low + (high-low)/2;
            long long trips = totalTime(mid,totalTrips,time);
            if (trips >= totalTrips) {
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return low;
    }
};