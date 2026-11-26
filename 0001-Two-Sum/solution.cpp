#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
       unordered_map<int, int> n; // is a hash map
       for(int i=0; i<nums.size(); i++)
       {
        int d = target - nums[i];
        if(n.find(d) !=  n.end())
        {
            return {n[d],i};
        }
        n[nums[i]] = i;
       }
       return {};
    }
};