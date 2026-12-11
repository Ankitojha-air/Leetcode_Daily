
class Solution {
public:
    int solve(vector<int>& nums, int index, int xr) {

        if(index == nums.size()) {
            return xr;
        }

        
        int pick = solve(nums, index + 1, xr ^ nums[index]);

        
        int notPick = solve(nums, index + 1, xr);

        return pick + notPick;
    }

    int subsetXORSum(vector<int>& nums) {
        return solve(nums, 0, 0);
    }
};
