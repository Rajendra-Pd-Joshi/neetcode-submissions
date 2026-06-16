class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> maxheap(stones.begin(),stones.end());
        while(maxheap.size()>1){
            int h1=maxheap.top();
            maxheap.pop();
            int h2=maxheap.top();
            maxheap.pop();
            maxheap.push(h1-h2);
        }
        return maxheap.top();
    }
};
