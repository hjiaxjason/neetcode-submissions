class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        map<int, int> carMap;
        for (int i = 0; i < position.size(); ++i) {
            carMap[position[i]] = speed[i];
        }

        vector<double> carStack;
        for (auto& [position, speed] : carMap) {
            double time = (target - position) / static_cast<double>(speed);
            while (carStack.size() > 0 && time >= carStack.back()) {
                carStack.pop_back();
            }
            if (carStack.size() == 0 || carStack.back() > time) carStack.push_back(time); 
        }

        return carStack.size();
    }
};
