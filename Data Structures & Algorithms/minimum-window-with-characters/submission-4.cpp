class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char,int>tmap;
        int need=0;
        for(char ch:t){
            tmap[ch]++;
        }
        need=tmap.size();
        
        int len=INT_MAX;
        pair<int,int>res;
        int l=0;
        int r=0;
        int have=0;
        unordered_map<char,int>smap;
        while(r<s.size()){
            if(tmap.find(s[r])!=tmap.end()){
                smap[s[r]]++;
                if(tmap[s[r]]==smap[s[r]]){
                    have++;
                }
                if(have==need){
                    if(len>r-l+1){
                        res={l,r};
                        len=r-l+1;
                    }
                    while(have==need){
                        if(len>r-l+1){
                               res={l,r};
                               len=r-l+1; 
                            }
                        smap[s[l]]--;
                        if(tmap.find(s[l])!=tmap.end()){
                            if(tmap[s[l]]>smap[s[l]]){
                                have--;
                            }
                            
                        }
                        l++;
                    }
                }
            }
            r++;
        }
        return len==INT_MAX?"":s.substr(res.first,len);

    }
};
