class Solution {
public:
    vector<int> minInterval(vector<vector<int>>& intervals, vector<int>& queries) {
        sort(intervals.begin(), intervals.end());

        vector<pair<int,int>> q;
        for (int i = 0; i < queries.size(); i++) {
            q.push_back({queries[i], i});
        }
        sort(q.begin(), q.end());

        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> minheap;
        vector<int> ans(queries.size(), -1);

        int i = 0;

        for (auto &[query, idx] : q) {

            // Add intervals whose start <= query
            while (i < intervals.size() && intervals[i][0] <= query) {
                int len = intervals[i][1] - intervals[i][0] + 1;
                minheap.push({len, intervals[i][1]});
                i++;
            }

            // Remove intervals whose end < query
            while (!minheap.empty() && minheap.top().second < query) {
                minheap.pop();
            }

            // Answer for this query
            if (!minheap.empty()) {
                ans[idx] = minheap.top().first;
            }
        }

        return ans;
    }
};
