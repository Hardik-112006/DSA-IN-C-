class Solution {
public:
    void sortColors(vector<int>& nums) {
        int i,j;
        int n = nums.size();
        bool swapped;
        int temp;

        for(i=0;i<n;i++){
            swapped = false;
            for(j=0;j<n-i-1;j++){
                if(nums[j]>nums[j+1]){
                 temp = nums[j];
                 nums[j] = nums[j+1];
                 nums[j+1] = temp;
                 swapped = true;
                }
            }
        }
    }
    
};