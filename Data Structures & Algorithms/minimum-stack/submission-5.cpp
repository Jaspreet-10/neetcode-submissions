class MinStack {
public:
    vector<pair<int, int>>v;
    MinStack() {
        
    }
    
    void push(int val) {
        if(v.empty()) v.push_back({val, val});
        else
        v.push_back({min(val, v.back().first), val});
    }
    
    void pop() {
        if(!v.empty()) v.pop_back();
    }
    
    int top() {
        return v.back().second;
    }
    
    int getMin() {
        return v.back().first;
    }
};
