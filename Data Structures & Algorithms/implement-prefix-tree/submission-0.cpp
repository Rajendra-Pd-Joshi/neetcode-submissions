class TrieNode{
    public:
    unordered_map<char,TrieNode*> mpp;
    bool endOfWord=false;
};

class PrefixTree {
    TrieNode* root;

public:
    PrefixTree() {
        root=new TrieNode();
    }
    
    void insert(string word) {
        TrieNode* curr=root;
        for(char ch:word){
            if(curr->mpp.count(ch)==0){
                curr->mpp[ch]=new TrieNode();
            }
            curr=curr->mpp[ch];
        }
        curr->endOfWord=true;
    }
    
    bool search(string word) {
        TrieNode* curr=root;
        for(char ch:word){
            if(curr->mpp.count(ch)==0){
                return false;
            }
            curr=curr->mpp[ch];
        }
        return curr->endOfWord;
    }
    
    bool startsWith(string prefix) {
        TrieNode* curr=root;
        for(char ch:prefix){
            if(curr->mpp.count(ch)==0){
                return false;
            }
            curr=curr->mpp[ch];
        }
        return true;
    }
};
