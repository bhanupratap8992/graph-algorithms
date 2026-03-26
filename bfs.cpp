#include <bits/stdc++.h>
using namespace std;

void bfs(int start, vector<vector<int>>& adj){
    vector<int> vis(adj.size(),0);
    queue<int> q;

    q.push(start);
    vis[start]=1;

    while(!q.empty()){
        int node=q.front();
        q.pop();

        cout<<node<<" ";

        for(auto it:adj[node]){
            if(!vis[it]){
                vis[it]=1;
                q.push(it);
            }
        }
    }
}

int main(){
    vector<vector<int>> adj = {
        {1,2},
        {0,3},
        {0},
        {1}
    };

    bfs(0,adj);
}
