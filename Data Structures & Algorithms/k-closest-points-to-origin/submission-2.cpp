#include <cmath>

class Solution {
public:

    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<long long, vector<int>>> maxHeap;
        for (auto p : points) {
            long long x = p[0];
            long long y = p[1];
            long long dist = x*x+y*y;
            maxHeap.push(make_pair(dist, vector<int>{p[0], p[1]}));
            if ((int)maxHeap.size() > k) maxHeap.pop();
        }
        
        vector<vector<int>> result;
        while (!maxHeap.empty()) {
            result.push_back(maxHeap.top().second);
            maxHeap.pop();
        }

        return result;
    }
};
