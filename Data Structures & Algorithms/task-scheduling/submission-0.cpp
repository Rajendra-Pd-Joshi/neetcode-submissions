class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        priority_queue<int> maxheap;
        queue<pair<int,int>> q;
        vector<int> freq(26,0);
        for(char ch: tasks){
            freq[ch-'A']++;
        }
        for(int i: freq){
            if(i!=0) {
                // cout<<i<<endl;
                maxheap.push(i);
            }
        }
        int time=0;
        
        while(!maxheap.empty() ||!q.empty()){
            if(!maxheap.empty()){
                int top=maxheap.top();
                // cout<<top<<endl;
                maxheap.pop();
                time++;
                if(top-1 >0){
                    q.push({top-1,time+n});
                    // cout<<top-1<<" "<<time+n<<endl;
                }  
            }else{
                time++;
            }

            if(!q.empty() && q.front().second==time){
                maxheap.push(q.front().first);
                q.pop();
            }
        }
        return time;
    }
};
