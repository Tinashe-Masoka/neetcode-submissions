class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        std::vector<int> answer;
        std::unordered_map<int,vector<int>> nums_map;

        for(int i = 0 ; i < nums.size(); i++){
            (nums_map[nums[i]]).push_back(i);
        }

        for(int i = 0; i < nums.size(); i++){
            if(nums_map.contains(target - nums[i])) {
                if(nums[i]*2 == target && (nums_map[nums[i]]).size() > 1 ) return nums_map[nums[i]];

                if(nums[i]*2 == target) continue;
                
                answer.push_back(i);
                answer.push_back((nums_map[(target-nums[i])])[0]);
                return answer;
            }
        }

        return answer;
    }
};
