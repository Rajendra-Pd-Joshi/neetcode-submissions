class Solution {
public:
    int operate(string& token,int a,int b){
        if(token=="+") return a+b;
        else if(token=="-") return a-b;
        else if(token=="*") return (long)a*(long)b;
        else return a/b;
    }
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        for(string &token:tokens){
            if(token=="+"||token=="-"||token=="*"||token=="/"){
                int b=st.top();
                st.pop();
                int a=st.top();
                st.pop();
                int result=operate(token,a,b);
                st.push(result);
            }else{
                st.push(stoi(token));
            }
        }
        return st.top();
    }
};
