# Graph Theory Lab

## Program 1: Adjacency Matrix Representation of a Graph

### Aim
To represent an undirected graph using an adjacency matrix.

### Description
An adjacency matrix is a 2D array used to represent a graph.  
If there is an edge between vertex *i* and vertex *j*, then `mat[i][j] = 1`,  
otherwise `mat[i][j] = 0`.  
Since the graph is undirected, the matrix is symmetric.

### Algorithm
1. Initialize a V × V matrix with all elements set to 0.
2. For each edge between vertices `i` and `j`, set:
   - `mat[i][j] = 1`
   - `mat[j][i] = 1`
3. Display the adjacency matrix.

### Language Used
C++

