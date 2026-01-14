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

## Program 2: Adjacency Matrix for Undirected and Weighted Graph

### Aim
To represent an undirected weighted graph using an adjacency matrix.

### Description
In a weighted graph, each edge has an associated weight.
The adjacency matrix stores the weight of the edge between vertices i and j.
If there is no edge, the value is 0.
Since the graph is undirected, the matrix is symmetric.

### Algorithm
1. Initialize a V × V matrix with all elements as 0.
2. For each edge (i, j) with weight w:
   - Set mat[i][j] = w
   - Set mat[j][i] = w
3. Display the adjacency matrix.

### Language Used
C++




