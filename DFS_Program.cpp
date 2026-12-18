#include <iostream>
#include <vector>

using namespace std;

// Depth-First Search (recursive)
void DFS(const vector<vector<int>>& graph,
         vector<bool>& visited,
         int vertex)
{
    visited[vertex] = true;
    cout << vertex << " ";

    for (int neighbour : graph[vertex])
    {
        if (!visited[neighbour])
        {
            DFS(graph, visited, neighbour);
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

    vector<bool> visited(vertices, false);

    cout << "DFS Traversal: ";
    DFS(graph, visited, 0);
    cout << '\n';

    return 0;
}
