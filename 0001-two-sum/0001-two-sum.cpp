class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        int a1,b1;
        for(int i = 0; i < n; i++){
            for(int j = i+1; j < n; j++){
                if(nums[i] + nums[j] == target){
                     a1 = i;
                     b1 = j;
                    break;
                }
            }
        }
        return {a1,b1};
    }
};