class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n=nums.size();

        double a=accumulate(nums.begin(), nums.begin()+k, 0.0),sum=a;

        for(int i = k; i < n;i++)
        {
            sum += nums[i]-nums[i-k];
            a = max(a,sum);
        }

        return a/k;
        
    }
};
