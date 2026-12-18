#include <iostream>
#include <vector>
#include <queue>

using namespace std;

// Breadth-First Search
void BFS(const vector<vector<int>>& graph, int start)
{
    vector<bool> visited(graph.size(), false);
    queue<int> q;

    visited[start] = true;
    q.push(start);

    while (!q.empty())
    {
        int vertex = q.front();
        q.pop();

        cout << vertex << " ";

        for (int neighbour : graph[vertex])
        {
            if (!visited[neighbour])
            {
                visited[neighbour] = true;
                q.push(neighbour);
            }
        }
    }
}

int main()
{
    const int vertices = 7;
    vector<vector<int>> graph(vertices);

    // Build an undirected graph (vertices are numbered 0 to 6).
    graph[0].push_back(1);
    graph[0].push_back(2);

    graph[1].push_back(0);
    graph[1].push_back(3);
    graph[1].push_back(4);

    graph[2].push_back(0);
    graph[2].push_back(5);
    graph[2].push_back(6);

    graph[3].push_back(1);
    graph[4].push_back(1);
    graph[5].push_back(2);
    graph[6].push_back(2);

    cout << "BFS Traversal: ";
    BFS(graph, 0);
    cout << '\n';

    return 0;
}
