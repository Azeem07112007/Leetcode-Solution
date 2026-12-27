class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int l=x;
        while(l<100){
            int c=(l<70)? fastRate:slowRate;
            if(t<c) break;
            t-=c;
            l++;
        }
        return l;
    }
};