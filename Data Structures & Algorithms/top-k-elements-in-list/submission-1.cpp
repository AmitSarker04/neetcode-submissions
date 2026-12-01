class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        for (int i : nums) {
            if (mp.find(i) == mp.end()) {
                mp[i] = 1;
            } else {
                mp[i] += 1;
            }
        }

        vector<pair<int, int>> vec(mp.begin(), mp.end());

        sort(vec.begin(), vec.end(), [](const auto& a, const auto& b) {
            return a.second > b.second;
        });

        vector<int> arr;
        auto it = vec.begin();
        for (; k > 0; k--) {
            arr.push_back(it->first);
            ++it;
        }
        return arr;
    }
};