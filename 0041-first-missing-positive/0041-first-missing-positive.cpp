class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int i=0; 
        int n = nums.size();

        while(i < n){
            long long correctIdx = 1LL * nums[i]-1;
            if(correctIdx < n && correctIdx >= 0 && nums[correctIdx] != correctIdx+1){
                swap(nums[i] , nums[correctIdx]);
            }
            else{
                ++i;
            }
        }

        for(int i=0; i<n; ++i){
            if(nums[i] != i+1) return i+1; 
        }

        return n+1;
    }
};