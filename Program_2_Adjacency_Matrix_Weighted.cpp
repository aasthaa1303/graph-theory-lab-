#include <iostream>
using namespace std;

void addEdge(int mat[][4], int i, int j, int weight) {
    mat[i][j] = weight;   // Undirected weighted graph
    mat[j][i] = weight;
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
    int mat[V][V] = {0};   // 0 means no edge

    // Add weighted edges
    addEdge(mat, 0, 1, 5);
    addEdge(mat, 0, 2, 3);
    addEdge(mat, 1, 2, 2);
    addEdge(mat, 2, 3, 4);

    cout << "Adjacency Matrix (Undirected Weighted Graph):" << endl;
    displayMatrix(mat);

    return 0;
}
