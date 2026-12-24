class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.empty()) return 0;

        sort(nums.begin(), nums.end());
        int past = nums[0];
        int seq = 1;
        int max_seq = 1;

        for (int i = 1; i < nums.size(); i++) {
            if (past == nums[i]) {
                continue; // Skip duplicates without resetting seq
            } else if (past + 1 == nums[i]) {
                seq += 1;
            } else {
                seq = 1;
            }

            if (seq > max_seq) max_seq = seq;
            past = nums[i];
        }

        return max_seq;
    }
};