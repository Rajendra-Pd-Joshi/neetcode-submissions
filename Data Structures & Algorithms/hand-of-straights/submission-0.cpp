class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if(hand.size()%groupSize!=0) return false;
        map<int,int>mpp;
        for(int i:hand){
            mpp[i]++;
        }
        
        
        while(!mpp.empty()){
            auto it=mpp.begin();
            int val=it->first;
            for(int i=0;i<groupSize;i++){
                int currentCard=val+i;
                if(mpp[currentCard]==0) return false;
                mpp[currentCard]--;
                if(mpp[currentCard]==0){
                    mpp.erase(currentCard);
                }
            }
        }
        return true;
    }
};
