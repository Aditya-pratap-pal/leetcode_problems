class Solution {
public:
    bool bfs(vector<vector<int>> edges,int n,int source,int destination){
        int src = source;
        vector<bool> vis(n,0);
        queue<int> q;
        q.push(src);
        vis[src]=true;
        while(!q.empty()){
            int fro = q.front();
            if(fro==destination)return true;
            q.pop();
            for(auto it: edges[fro]){
                if(!vis[it]){
                    vis[it]=true;
                    q.push(it);
                }
            }
        }
        return false;
    }

    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>> adj(n);
        for(int i=0;i<edges.size();i++){
            int s1=edges[i][0];
            int s2=edges[i][1];
            adj[s1].push_back(s2);
            adj[s2].push_back(s1);
        }
        return bfs(adj,n,source,destination);
    }
};