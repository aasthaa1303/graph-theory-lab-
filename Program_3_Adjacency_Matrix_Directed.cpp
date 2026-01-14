#include <iostream>
using namespace std;

void addEdge(int mat[][4], int i, int j) {
    mat[i][j] = 1;   // Directed graph: edge from i → j only
}

void displayMatrix(int mat[][4]) {
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cout << mat[i][j] << " ";
        }
        cout << endl;
    }
}

int main() {
    const int V = 4;
    int mat[V][V] = {0};   // Initialize with 0 (no edge)

    // Add directed edges
    addEdge(mat, 0, 1);
    addEdge(mat, 0, 2);
    addEdge(mat, 1, 3);
    addEdge(mat, 2, 3);

    cout << "Adjacency Matrix (Directed Unweighted Graph):" << endl;
    displayMatrix(mat);

    return 0;
}
