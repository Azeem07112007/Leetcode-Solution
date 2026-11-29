class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int a=0;
        int b=static_cast<int>(nums.size())-1;
        int op=0;

        while(a<b){
            long long sum=static_cast<long long>(nums[a])+nums[b];
            if(sum==k){
                ++op;
                ++a;
                --b;
            }
            else if(sum<k){
                ++a;

            }
            else{
                --b;
            }
        }
        return op;
    }
};