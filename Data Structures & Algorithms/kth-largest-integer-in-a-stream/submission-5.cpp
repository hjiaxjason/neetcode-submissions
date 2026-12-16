class KthLargest {
    int k;
    vector<int> minHeap;
public:
    KthLargest(int k, vector<int>& nums) : k(k) {
        if (nums.size() > 0) {
            minHeap.push_back(nums[0]);
            for (int i = 1; i < nums.size(); ++i) {
                add(nums[i]);
            }
        }
    }
    
    int add(int val) {
        if (minHeap.size() >= k && val <= minHeap[0]) {
            return minHeap[0];
        }

        minHeap.push_back(val);

        // Swim up
        int idx = minHeap.size() - 1;
        int parent = (idx - 1)/2;
        while (parent >= 0 && minHeap[parent] > minHeap[idx]) {
            swap(minHeap[parent], minHeap[idx]);
            idx = parent;
            parent = (idx-1)/2;
        }

        // If size exceeds k, deleteMin
        if (minHeap.size() > this->k) {
            minHeap[0] = minHeap[minHeap.size() - 1];
            minHeap.pop_back();

            int idx = 0;
            while (2*idx+1 < minHeap.size()) {
                int target = 2*idx+1;
                int right = target+1;
                if (right < minHeap.size() && minHeap[right] < minHeap[target]) target = right;
                if (minHeap[target] >= minHeap[idx]) break;
                swap(minHeap[target], minHeap[idx]);
                idx = target;
            }
        }

        return minHeap[0];
    }
};
