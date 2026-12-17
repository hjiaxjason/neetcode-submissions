class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> freqs(26, 0);
        for (auto task : tasks) {
            ++freqs[task - 'A'];
        }

        priority_queue<int> heap;
        for (int freq : freqs) {
            if (freq > 0) heap.push(freq);
        }

        int time = 0;
        queue<pair<int, int>> q;
        while (!heap.empty()|| !q.empty()) {
            if (heap.empty()) {
                time = q.front().second;
            }
            else {
                int newFreq = heap.top() - 1;
                heap.pop();
                if (newFreq > 0) q.push(make_pair(newFreq, time + n));    
            }
            if (!q.empty() && q.front().second <= time) {
                heap.push(q.front().first);
                q.pop();
            }
            ++time;
        }

        return time;
    }

   
};
