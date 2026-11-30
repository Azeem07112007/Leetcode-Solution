class RecentCounter {

private:
    std::queue<int>q;
public:
    RecentCounter() {
    
        
    }
    
    int ping(int t) {
        q.push(t);
        while(!q.empty() && q.front()<t-3000){
            q.pop();
        }
        return static_cast<int>(q.size());
    }
};

/**
 * Your RecentCounter object will be instantiated and called as such:
 * RecentCounter* obj = new RecentCounter();
 * int param_1 = obj->ping(t);
 */