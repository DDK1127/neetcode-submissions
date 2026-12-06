class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        int ans = 0;
        stack<int> stk;

        for(auto c : tokens){
            if(c == "+" || c == "-" || c == "*" || c == "/"){
                int b = stk.top();
                stk.pop();
                int a = stk.top();
                stk.pop();
                if(c == "+")
                    stk.push(a + b);
                else if(c == "-")
                    stk.push(a - b);
                else if(c == "*")
                    stk.push(a * b);
                else
                    stk.push(a / b);
            }
            else{
                stk.push(stoi(c));
            }
        }
        return stk.top();
    }
};
