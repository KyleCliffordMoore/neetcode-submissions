class Solution {
public:
    int singleNumber(vector<int>& nums) {
        
        int nonDuplicate = nums[0];
        for (int i = 1; i < nums.size(); i++) {
            nonDuplicate ^= nums[i];
        }

        return nonDuplicate;
    }
};
