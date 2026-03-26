#include <bits/stdc++.h>
using namespace std;

void dfs(int node, vector<vector<int>>& adj, vector<int>& vis){
    vis[node]=1;
    cout<<node<<" ";

    for(auto it:adj[node]){
        if(!vis[it])
            dfs(it,adj,vis);
    }
}

int main(){
    vector<vector<int>> adj = {
        {1,2},
        {0,3},
        {0},
        {1}
    };

    vector<int> vis(4,0);
    dfs(0,adj,vis);
}
