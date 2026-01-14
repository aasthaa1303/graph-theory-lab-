#include <iostream>
using namespace std;

void addEdge(int mat[][4], int i, int j) {
    mat[i][j] = 1;   // Graph is undirected
    mat[j][i] = 1;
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
    const int V = 4;   // Number of vertices
    int mat[V][V] = {0}; // Initialize adjacency matrix with 0

    // Add edges
    addEdge(mat, 0, 1);
    addEdge(mat, 0, 2);
    addEdge(mat, 1, 2);
    addEdge(mat, 2, 3);

    // Display matrix
    cout << "Adjacency Matrix:" << endl;
    displayMatrix(mat);

    return 0;
}

