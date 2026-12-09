class Solution {
public:
    bool dfs(int node, vector<vector<int>>&adjL, vector<int>&vis, 
    vector<int>&pathVis){
        vis[node] = 1;
        pathVis[node] = 1;
        for(auto it : adjL[node]){
            if(vis[it] == 0){
                if(dfs(it, adjL, vis, pathVis)) return true;
            }else if(pathVis[it]!=0) return true;
        }
        pathVis[node] = 0;
        return false;
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        int n = prerequisites.size();
        vector<vector<int>>adjL(numCourses);
        vector<int>vis(numCourses, 0);
        vector<int>pathVis(numCourses, 0);

        for(int i = 0 ; i < n ; ++i){
            adjL[prerequisites[i][1]].push_back(prerequisites[i][0]);
        }


        for(int i = 0 ; i < numCourses ; ++i){
            if(vis[i] == 0){
                if(dfs(i, adjL, vis, pathVis)) return false;
            }
        }

        for(int i = 0 ; i < numCourses ; ++i){
            if(vis[i] == 0) return false;
        }

        return true;
    }
};
