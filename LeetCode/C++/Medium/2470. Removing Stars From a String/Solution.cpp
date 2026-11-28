class Solution {
public:
    string removeStars(string s) {
        string a;
        for(char c:s){
            if(c=='*'){
                if(!a.empty()){
                    a.pop_back();
                }
            }
                else{
                    a.push_back(c);
                }
        }
        return a;
    }
};