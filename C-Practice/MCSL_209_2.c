#include <stdio.h>
#include <stdlib.h>

// Structure for a Binary Tree Node
struct TreeNode {
    char data;
    struct TreeNode* left;
    struct TreeNode* right;
};

// Function to create a new tree node
struct TreeNode* createNode(char data) {
    struct TreeNode* newNode = (struct TreeNode*)malloc(sizeof(struct TreeNode));
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

// Queue Node for Level Order Traversal
struct QueueNode {
    struct TreeNode* treeNode;
    struct QueueNode* next;
};

struct QueueNode* front = NULL;
struct QueueNode* rear = NULL;

// Enqueue operation
void enqueue(struct TreeNode* node) {
    struct QueueNode* newQNode = (struct QueueNode*)malloc(sizeof(struct QueueNode));
    newQNode->treeNode = node;
    newQNode->next = NULL;
    if (rear == NULL) {
        front = rear = newQNode;
        return;
    }
    rear->next = newQNode;
    rear = newQNode;
}

// Dequeue operation
struct TreeNode* dequeue() {
    if (front == NULL) return NULL;
    struct QueueNode* temp = front;
    struct TreeNode* treeNode = temp->treeNode;
    front = front->next;
    if (front == NULL) rear = NULL;
    free(temp);
    return treeNode;
}

// Check if queue is empty
int isQueueEmpty() {
    return front == NULL;
}

// Algorithm Implementation: Level Order Traversal
void levelOrderTraversal(struct TreeNode* root) {
    if (root == NULL) {
        printf("Tree is empty\n");
        return;
    }
    enqueue(root);
    
    while (!isQueueEmpty()) {
        struct TreeNode* current = dequeue();
        printf("%c ", current->data);
        
        if (current->left != NULL) enqueue(current->left);
        if (current->right != NULL) enqueue(current->right);
    }
}

// Main Function to construct tree and test
int main() {
    // Constructing the sample tree: A -> (B(D,E), C(NULL,F))
    struct TreeNode* root = createNode('A');
    root->left = createNode('B');
    root->right = createNode('C');
    root->left->left = createNode('D');
    root->left->right = createNode('E');
    root->right->right = createNode('F');

    printf("\n--- Binary Tree Level Order Traversal ---\n");
    printf("Nodes listed by level (left to right):\n> ");
    
    levelOrderTraversal(root);
    
    printf("\n\n");
    return 0;
}
