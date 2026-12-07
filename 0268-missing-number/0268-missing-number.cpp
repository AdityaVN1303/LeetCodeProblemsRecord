class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int i=0;
        int n = nums.size();
        while(i < n){
            int correctIdx = nums[i];
            if(correctIdx < n && nums[correctIdx] != correctIdx){
                swap(nums[i] , nums[correctIdx]);
            }
            else{
                ++i;
            }
        }

        for(int i=0; i<n; ++i){
            if(nums[i] != i) return i;
        }

        return n;
    }
};