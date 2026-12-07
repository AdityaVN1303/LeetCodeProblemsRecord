class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int i=0;
        int n = nums.size();

        while(i < n){
            int correctIdx = nums[i]-1;
            if(nums[correctIdx] != correctIdx + 1){
                swap(nums[i] , nums[correctIdx]);
            }
            else{
                if(correctIdx != i) return nums[i];
                else ++i;
            }
        }
        return -1;
    }
};