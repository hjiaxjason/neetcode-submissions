class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        if (stones.size() == 1) return stones[0];

        vector<int> maxHeap;
        for (int stone : stones) {
            add(maxHeap, stone);
        }

        while (maxHeap.size() > 1) {
            int y = deleteMax(maxHeap);
            int x = deleteMax(maxHeap);

            if (x == y) continue;
            else if (x < y) {
                add(maxHeap, y-x);        
            }
        }

        if (maxHeap.size() == 1) return maxHeap[0];
        else return 0;
    }

    void add(vector<int>& maxHeap, int n) {
        maxHeap.push_back(n);
        int i = maxHeap.size() - 1;
        int p = (i-1)/2;

        while (p >= 0 && maxHeap[p] < maxHeap[i]) {
            swap(maxHeap[p], maxHeap[i]);
            i = p;
            p = (i-1)/2;
        }
    }

    int deleteMax(vector<int>& maxHeap) {
        swap(maxHeap[0], maxHeap[maxHeap.size()-1]);
        int maxVal = maxHeap.back();
        maxHeap.pop_back();
        
        int i = 0;
        while (2*i+1 < maxHeap.size()) {
            int target = 2*i+1;
            int right = target + 1;
            if (right < maxHeap.size() && maxHeap[right] > maxHeap[target]) target = right;
            if (maxHeap[target] <= maxHeap[i]) break;
            swap(maxHeap[target], maxHeap[i]);
            i = target;
        }

        return maxVal;
    }
};
