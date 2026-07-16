#include <bits/stdc++.h>
using namespace std;

int row, col;
char grid[1001][1001];
bool visited[1001][1001];
vector<pair<int, int>> movement = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

bool valid(int cr, int cc)
{
    if (cr >= row || cr < 0 || cc >= col || cc < 0)
        return false;
    return true;
}

void dfs(int sr, int sc)
{
    visited[sr][sc] = true;

    for (int i = 0; i < 4; i++)
    {
        int cr = sr + movement[i].first;
        int cc = sc + movement[i].second;

        if (valid(cr, cc) && !visited[cr][cc] && grid[cr][cc] == '.')
            dfs(cr, cc);
    }
}

int main()
{
    cin >> row >> col;
    for (int i = 0; i < row; i++)
        for (int j = 0; j < col; j++)
            cin >> grid[i][j];

    memset(visited, false, sizeof(visited));

    int count = 0;
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            if (!visited[i][j] && grid[i][j] == '.')
            {
                dfs(i, j);
                count++;
            }
        }
    }

    cout << count << endl;
    return 0;
}