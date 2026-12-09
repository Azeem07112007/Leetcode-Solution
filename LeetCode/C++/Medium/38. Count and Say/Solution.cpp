class Solution {
public:
    string countAndSay(int n) {
        string curr="1";
        for (int step=2;step<=n;++step) {
            string next="";
            int len=static_cast<int>(curr.size());
            int i=0;
            while (i<len){
                int j=i;
                while (j<len && curr[j]==curr[i]){
                    ++j;
                }
                int count=j-i;
                next+=to_string(count);
                next.push_back(curr[i]);
                i=j;
            }
            
            curr=move(next);
        }
        return curr;
    }
};