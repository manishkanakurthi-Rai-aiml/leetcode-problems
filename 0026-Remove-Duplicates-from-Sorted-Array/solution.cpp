class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int i = 0;

        for(int x = 1; x < nums.size(); x++)
        {
            if(nums[i] != nums[x])
            {
                i++;
                nums[i] = nums[x];
            }
        }
        return i+1;
        
    }
};
