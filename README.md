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
## Program 3: Adjacency Matrix for Directed and Unweighted Graph

### Aim
To represent a directed and unweighted graph using an adjacency matrix.

### Description
In a directed graph, edges have a specific direction.
The adjacency matrix stores `1` if there is an edge from vertex `i` to vertex `j`,
otherwise it stores `0`.
Since the graph is directed, the matrix is not necessarily symmetric.

### Algorithm
1. Initialize a V × V matrix with all values as 0.
2. For each directed edge from vertex `i` to vertex `j`, set `mat[i][j] = 1`.
3. Display the adjacency matrix.

### Explanation of Edge Insertion
- `addEdge(mat, 0, 1)` creates an edge from vertex 0 to vertex 1.
- `addEdge(mat, 0, 2)` creates an edge from vertex 0 to vertex 2.
- `addEdge(mat, 1, 3)` creates an edge from vertex 1 to vertex 3.
- `addEdge(mat, 2, 3)` creates an edge from vertex 2 to vertex 3.

### Language Used
C++






