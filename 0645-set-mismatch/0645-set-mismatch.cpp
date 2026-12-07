class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int i=0; 
        int n = nums.size();
        
        while(i < n){
            int correctIdx = nums[i]-1;
            if(nums[correctIdx] != correctIdx + 1){
                swap(nums[i] , nums[correctIdx]);
            }
            else{
                ++i;
            }
        }

        for(int i=0; i<n; ++i){
            if(nums[i] != i+1){
                return vector<int>{nums[i] , i+1};
            }
        }

        return vector<int>{-1 , -1};
    }
};