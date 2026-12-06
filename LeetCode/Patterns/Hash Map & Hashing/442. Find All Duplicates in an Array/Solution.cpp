class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        vector<int>ans;
        for(int x:nums){
            int a=abs(x)-1;
            if(nums[a]<0){
                ans.push_back(abs(x));
            }
            else{
                nums[a]=-nums[a];
            }
            
        }
        return ans;
    }
};