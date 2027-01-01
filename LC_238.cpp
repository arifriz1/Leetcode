class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> left, right, answer;

        left.push_back(1);
        for(int i = 0; i < nums.size() - 1; i++){
            left.push_back(nums[i] * left[i]);
        }

        right.push_back(1);
        for(int i = nums.size() - 1; i > 0; i--){
            right.push_back(nums[i] * right.back());
        }

        for(int i = 0; i < nums.size(); i++){
            answer.push_back(left[i] * right[nums.size() - i -1]);
        }

        return answer;
    }
};