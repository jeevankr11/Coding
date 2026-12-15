#include <stdio.h>
#include <stdlib.h>

// Structure for Adjacency List Node
struct Node {
    int vertex;
    struct Node* next;
};

// Function to add a node to the adjacency list
struct Node* addNode(struct Node* head, int v) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->vertex = v;
    newNode->next = head;
    return newNode;
}

int main() {
    int V, E, i, j, u, v;

    printf("Enter the number of vertices: ");
    scanf("%d", &V);
    printf("Enter the number of edges: ");
    scanf("%d", &E);

    // Initialize Adjacency Matrix
    int adjMatrix[V][V];
    for(i = 0; i < V; i++) {
        for(j = 0; j < V; j++) {
            adjMatrix[i][j] = 0;
        }
    }

    // Initialize Adjacency List
    struct Node* adjList[V];
    for(i = 0; i < V; i++) {
        adjList[i] = NULL;
    }

    // Read Edges
    printf("Enter the edges (source destination) 0-indexed:\n");
    for(i = 0; i < E; i++) {
        scanf("%d %d", &u, &v);
        
        // Populate Matrix
        adjMatrix[u][v] = 1;
        adjMatrix[v][u] = 1; 

        // Populate List
        adjList[u] = addNode(adjList[u], v);
        adjList[v] = addNode(adjList[v], u);
    }

    // Print Adjacency Matrix
    printf("\n--- Adjacency Matrix ---\n");
    for(i = 0; i < V; i++) {
        for(j = 0; j < V; j++) {
            printf("%d ", adjMatrix[i][j]);
        }
        printf("\n");
    }

    // Print Adjacency List
    printf("\n--- Adjacency List ---\n");
    for(i = 0; i < V; i++) {
        printf("Vertex %d: ", i);
        struct Node* temp = adjList[i];
        while(temp != NULL) {
            printf("-> %d ", temp->vertex);
            temp = temp->next;
        }
        printf("\n");
    }

    return 0;
}