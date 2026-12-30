class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> map_store;
        vector<int> result;

        for(int i = 0; i < nums.size(); i++) {
            if (map_store.count(target - nums[i])) {
                return {map_store[target - nums[i]], i};
            }
            
            map_store[nums[i]] = i;
        }
        
        return {};  // Required fallback for the C++ compiler
    }
};