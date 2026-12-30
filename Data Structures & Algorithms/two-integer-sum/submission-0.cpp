class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> map_store;
        vector<int> result;

        for(int i = 0; i < nums.size(); i++) {
            if (map_store.count(target - nums[i])) {
                result.push_back(map_store[target-nums[i]]);
                result.push_back(i);
                break;
            }
            
            map_store[nums[i]] = i;
        }

        return result;
    }
};