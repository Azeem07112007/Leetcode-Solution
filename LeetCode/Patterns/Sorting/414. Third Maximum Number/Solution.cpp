class Solution {
public:
    int thirdMax(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int c=1;
        for (int i=nums.size()-2;i>=0;i--){
            if(nums[i]==nums[i+1]){
                continue;
            }
            c++;
            if(c==3){
                return nums[i];
            }

        }
        return nums[nums.size()-1];
    }
};