class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char,int>tmap;
        int need=0;
        for(char ch:t){
            tmap[ch]++;
            need++;
        }
        pair<int,int>res({0,0});
        int len=INT_MAX;
        for(int i=0;i<s.size();i++){
            unordered_map<char,int>smap;
            int have=0;
            for(int j=i;j<s.size();j++){
                if(tmap.find(s[j])!=tmap.end()){
                    smap[s[j]]++;
                    if(smap[s[j]]<=tmap[s[j]]){
                        have++;
                    }
                }
                if(have==need){
                    if(j-i+1<len){
                        res={i,j};
                        len=j-i+1;
                    }
                }
            }
        }
        return len==INT_MAX?"":s.substr(res.first,res.second-res.first+1);
    }
};
