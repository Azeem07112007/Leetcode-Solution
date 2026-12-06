class Solution {
public:
    char findTheDifference(string s, string t) {
        char a=0;
        for(char c:s){
            a=a^c;

        }
        for(char c:t){
            a=a^c;
        }
        return a;
    }
};