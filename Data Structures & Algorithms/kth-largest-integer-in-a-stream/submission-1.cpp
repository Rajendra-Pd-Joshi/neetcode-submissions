class KthLargest {
public:
    priority_queue<int,vector<int>,greater<int>> minheap;
    int n;
    KthLargest(int k, vector<int>& nums) {
        n=k;
        for(int i:nums){
            minheap.push(i);
            if(minheap.size()>k){
                minheap.pop();
            }
        }
    }
    
    int add(int val) {
        minheap.push(val);
        if(minheap.size()>n){
            minheap.pop();
        }
        return minheap.top();
    }
};
