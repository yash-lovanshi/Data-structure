
#include <iostream>
using namespace std;

int main()
{
    int vertex, edges, u, v;

    cout << "Enter number of vertices: ";
    cin >> vertex;

    cout << "Enter number of edges: ";
    cin >> edges;

    int matrix[100][100] = {0};

    cout << "Enter edges as a pair:\n";

    for (int i = 0; i < edges; i++)
    {
        cin >> u >> v;

        matrix[u][v] = 1;
        matrix[v][u] = 1;
    }

    cout << "Adjacency matrix is:\n";

    for (int i = 0; i < vertex; i++)
    {
        for (int j = 0; j < vertex; j++)
        {
            cout << matrix[i][j] << " ";
        }

        cout << "\n";
    }

    return 0;
}
