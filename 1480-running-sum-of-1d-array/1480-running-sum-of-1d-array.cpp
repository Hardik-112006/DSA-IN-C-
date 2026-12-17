class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int i;
        int sum = 0;
        vector<int>ans;

        for(i=0;i<nums.size();i++){
            sum = sum + nums[i];
            ans.push_back(sum);
        }
        return ans;
    }
};