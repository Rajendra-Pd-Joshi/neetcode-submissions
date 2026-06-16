class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        vector<int>hash1(26,0);
        vector<int>hash2(26,0);
        for(char ch:s1){
            hash1[ch-'a']++;
        }
        for(int i=0;i<s2.size();i++){
            if(i>=s1.size()){
                hash2[s2[i-s1.size()]-'a']--;
            }
            hash2[s2[i]-'a']++;
            if(hash1==hash2){
                return true;
            }
        }
        return false;
    }
};
