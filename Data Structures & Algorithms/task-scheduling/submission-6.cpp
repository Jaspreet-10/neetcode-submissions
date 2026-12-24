class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        unordered_map<char, int>m;
        priority_queue<int>pq;
        queue<pair<int, int>>q;
        int time = 0;
        for(int i = 0 ; i < tasks.size() ; ++i){
            m[tasks[i]]++;
        }

        for(auto it : m){
            pq.push(it.second);
        }
        
       while(!pq.empty() or !q.empty()){
            int node = 0;
            if(!pq.empty()){
                node = pq.top();
                pq.pop();
                node-=1;
            }
            if(node>0) q.push({node, time+n});
            if(!q.empty() and q.front().second<=time){
                pq.push(q.front().first);
                q.pop();
            }
            time+=1;
        }
        return time;
    }
};
