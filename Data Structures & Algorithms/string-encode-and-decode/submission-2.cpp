class Solution {
public:

    string encode(vector<string>& strs) {
        string res="";
        for(const auto&s:strs){
            res+=s+"~";
        }
        return res;
    }

    vector<string> decode(string s) {
        vector<string>ans;
        string temp="";
        for(char ch:s){
            if(ch=='~'){
                ans.push_back(temp);
                temp="";
            }
            else{
                temp+=ch;
            }
            
        }
        return ans;
    }
};
