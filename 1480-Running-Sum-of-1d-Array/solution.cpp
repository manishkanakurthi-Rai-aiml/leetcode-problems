class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int s = 0, n = nums.size();
        for(int i = 0; i < n; i++)
        {
            s += nums[i];
            nums[i] = s;
        }
        return nums;
    }
};
