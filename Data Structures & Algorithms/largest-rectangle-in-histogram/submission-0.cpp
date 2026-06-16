class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<pair<int,int>> st;
        int maxi=0;
        int i=0;
        int area=0;
        for(int h:heights){
            int start=i;
            while(!st.empty() && st.top().second> h){
                auto it=st.top();
                st.pop();
                maxi=max(maxi,(i-it.first)*it.second);
                start=it.first;
            }
            st.push({start,h});
            i++;
        }
        int n=heights.size();
        while(!st.empty()){
            auto it=st.top();
            st.pop();
            maxi=max(maxi,(n-it.first)*it.second);
        }
        return maxi;
    }
};
