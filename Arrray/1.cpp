class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        map<int, int> mp;

        for (int i = 0; i < n; i++) {
            int rem = target - nums[i]; //nums = [2, 7, 11, 15] ,target = 9

            if (mp.find(rem) != mp.end()) {
                return {mp[rem], i};
            }

            mp[nums[i]] = i;
        }

        return {};
    }
};