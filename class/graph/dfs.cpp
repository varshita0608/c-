#include <iostream>
#include <vector>
using namespace std;

int dfs_visit(vector<int> adj[], vector<int>& visited, int i, int x)
{
    visited[i] = 1;
    for(int j=0; j<adj[i].size(); j++)
    {
        if(visited[adj[i][j]] == 0)
        {
            x++;
            x = dfs_visit(adj, visited, adj[i][j], x);
        }
    }
    return x;
}

vector<int> dfs(vector<int> adj[], int v)
{
    vector<int> ele_connected;
    vector<int> visited(v, 0);
    int c = 0;
    for(int i=0; i<v; i++)
    {
        if(visited[i] == 0)
        {
            c++;
            int x = dfs_visit(adj, visited, i, 1);
            ele_connected.push_back(x);
        }
    }
    cout << "Components: " << c << endl;
    return ele_connected;
}

int main()
{
    int v = 6;
    vector<int> adj[6];
    adj[0].push_back(1);
    adj[2].push_back(0);
    adj[3].push_back(4);

    vector<int> ans = dfs(adj, v);
    cout << "Elements in each: ";
    for(int i=0; i<ans.size(); i++)
        cout << ans[i] << " ";
    return 0;
}