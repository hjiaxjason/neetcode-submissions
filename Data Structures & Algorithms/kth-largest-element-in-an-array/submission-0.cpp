class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        vector<int> heap;
        for (int num : nums) {
            add(heap, num);
            if (heap.size() > k) deleteMin(heap);
        }
        return heap[0];
    }

    void add(vector<int>& heap, int n) {
        heap.push_back(n);
        int i = heap.size() - 1;
        int p = (i-1)/2;
        while (p >= 0 && heap[p] > heap[i]) {
            swap(heap[p], heap[i]);
            i = p;
            p = (i-1)/2;
        }
    }

    void deleteMin(vector<int>& heap) {
        swap(heap[0], heap[heap.size()-1]);
        // int smallest = heap.back();
        heap.pop_back();

        int i = 0;
        while (2*i+1 < heap.size()) {
            int target = 2*i+1;
            int right = target + 1;
            if (right < heap.size() && heap[right] < heap[target]) target = right;
            if (heap[target] >= heap[i]) break;
            swap(heap[target], heap[i]);
            i = target;
        }

        // return smallest;
    }
};
