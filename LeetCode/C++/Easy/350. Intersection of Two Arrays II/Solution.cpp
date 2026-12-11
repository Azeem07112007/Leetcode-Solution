class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
    vector<int>result;
    vector<bool>used(nums2.size(),false);

    for(int num:nums1){
        for (int j=0;j<nums2.size();j++){
            if (!used[j] && nums2[j]==num){
                result.push_back(num);
                used[j]=true;
                break;
            }
        }
    }
    return result;
    }
};