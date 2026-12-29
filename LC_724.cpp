class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int L = 0;

        int sum = accumulate(nums.begin(), nums.end(), 0);
        for(int i = 0; i < nums.size(); i++){
            int R = sum - L - nums[i];
            if(R == L){
                return i;
            }
            
            L+= nums[i]; 
        }
        return -1;
    }
};