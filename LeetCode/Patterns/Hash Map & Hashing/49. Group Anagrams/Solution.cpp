class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>>grp;
        grp.reserve(strs.size());
        for(const string& s:strs){
            string key=s;
            sort(key.begin(),key.end());
            grp[key].push_back(s);

        }
        vector<vector<string>>r;
        r.reserve(grp.size());
        for(auto& [_,bucket]:grp){
            r.push_back(std::move(bucket));
        }
        return r;
    }
};