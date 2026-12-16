class Solution {
public:
    int maxEvents(vector<vector<int>>& events) {
        // Sort by starting day
        sort(events.begin(), events.end());

        priority_queue<int, vector<int>, greater<int>> pq;

        int n = events.size();
        int i = 0;
        int day = 0;
        int ans = 0;

        while (i < n || !pq.empty()) {

            // Skip days when no events are available
            if (pq.empty()) {
                day = events[i][0];
            }

            // Add all events that have started
            while (i < n && events[i][0] <= day) {
                pq.push(events[i][1]);
                i++;
            }

            // Remove expired events
            while (!pq.empty() && pq.top() < day) {
                pq.pop();
            }

            // Attend the earliest ending event
            if (!pq.empty()) {
                pq.pop();
                ans++;
                day++;
            }
        }

        return ans;
    }
};