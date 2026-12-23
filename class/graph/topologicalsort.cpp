#include <iostream>
#include <vector>
#include <stack>
using namespace std;

bool dfs_visit(vector<vector<int>>& adj, vector<bool>& status1,
               vector<bool>& status2, int i, stack<int>& st)
{
    status1[i] = true;   // visited
    status2[i] = true;   // in current recursion path

    for (int j = 0; j < adj[i].size(); j++)
    {
        if (status2[adj[i][j]])
            return true;   // cycle found

        if (!status1[adj[i][j]] && dfs_visit(adj, status1, status2, adj[i][j], st))
            return true;
    }

    status2[i] = false;
    st.push(i);
    return false;
}

void topologicalSort(vector<vector<int>>& adj, int v)
{
    vector<bool> status1(v, false);
    vector<bool> status2(v, false);
    stack<int> st;

    for (int i = 0; i < v; i++)
    {
        if (!status1[i] && dfs_visit(adj, status1, status2, i, st))
        {
            cout << "Cycle exists";
            return;
        }
    }

    while (!st.empty())
    {
        cout << st.top() << " ";
        st.pop();
    }
}

int main()
{
    int v = 4;
    vector<vector<int>> adj = {
        {},     // 0
        {0},    // 1
        {1},    // 2
        {1}     // 3
    };

    topologicalSort(adj, v);
    return 0;
}