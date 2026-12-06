class MinStack {
public:
    stack<int> stk, minstk;
    MinStack() {}
    
    void push(int val) {
        stk.push(val);
        if(minstk.empty())
            minstk.push(val);
        else
            minstk.push(minstk.top() < val ? minstk.top() : val);
    }
    
    void pop() {
        if(stk.empty())
            return;
        stk.pop();
        minstk.pop();
    }
    
    int top() {
        return stk.top();
    }
    
    int getMin() {
        return minstk.top();
    }
};
