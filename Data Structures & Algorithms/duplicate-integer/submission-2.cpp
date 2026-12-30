class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_set<int> nums_set;

        for(int x : nums)
        {
            if(!nums_set.insert(x).second) 
            {
                return true;
            } 
        }
        return false;
    }
};