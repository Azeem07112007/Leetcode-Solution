class Solution {
public:
    int countBinarySubstrings(string s) {
        int count=0;
    int n=s.size();

    for (int i=0;i<n;i++) {
        for (int len=2;i+len<=n;len+=2) {
            int half=len/2;
            char firstChar=s[i];
            bool valid = true;

            for (int k=i;k<i+half;k++) {
                if (s[k]!=firstChar) {
                    valid=false;
                    break;
                }
            }
            if(valid){
                char secondChar=(firstChar=='0')?'1':'0';
                for (int k=i+half;k<i+len;k++) {
                    if (s[k]!=secondChar) {
                        valid=false;
                        break;
                    }
                }
            }   
            if(valid){
                count++;
            }
        }
    }
    return count;
    }
};