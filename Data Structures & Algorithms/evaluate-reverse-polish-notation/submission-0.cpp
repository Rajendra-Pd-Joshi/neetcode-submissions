class Solution {
public:
    bool isOperator(string s){
        if(s=="+"||s=="-"||s=="*"||s=="/") return true;
        return false;
    }
    int calculate(int a,int b,string s){
        if(s=="+") return a+b;
        else if(s=="-") return b-a;
        else if(s=="*") return b*a;
        else return b/a;
    }
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        for(string s:tokens){
            if(!isOperator(s)){
                st.push(stoi(s));
            }else{
                int a=st.top();
                st.pop();
                int b=st.top();
                st.pop();
                st.push(calculate(a,b,s));
            }
        }
        return st.top();
    }
};
