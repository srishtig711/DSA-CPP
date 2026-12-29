
#include <iostream>
#include <queue>
using namespace std;

class node {
public:
    int data;
    node* left;
    node* right;

    node(int d) {
        data = d;
        left = nullptr;
        right = nullptr;
    }
};

node* buildTree(node* root) {
    cout << "Enter data: ";
    int data;
    cin >> data;

    if(data == -1)
        return nullptr;

    root = new node(data);

    cout << "Enter left child of " << data << endl;
    root->left = buildTree(root->left);

    cout << "Enter right child of " << data << endl;
    root->right = buildTree(root->right);

    return root;
}

void inorder(node* &root, int &count) {
    if(root == nullptr)
        return;
    inorder(root->left, count);
    if(!root->left && !root->right)
        count++;
    inorder(root->right, count);
}

int countLeafNodes(node* root) {
    int cnt = 0;
    inorder(root, cnt);
    return cnt;
}

void runTest(node* root, int testCase) {
    cout << "\nTest Case " << testCase << endl;
    cout << "Total leaf nodes: " << countLeafNodes(root) << endl;
}

int main() {

    // Test Case 1: Normal binary tree
    node* root1 = new node(1);
    root1->left = new node(2);
    root1->right = new node(3);
    root1->left->left = new node(4);
    root1->left->right = new node(5);
    runTest(root1, 1);

    // Test Case 2: Single node
    node* root2 = new node(10);
    runTest(root2, 2);

    // Test Case 3: Completely left-skewed tree
    node* root3 = new node(1);
    root3->left = new node(2);
    root3->left->left = new node(3);
    root3->left->left->left = new node(4);
    runTest(root3, 3);

    // Test Case 4: Completely right-skewed tree
    node* root4 = new node(1);
    root4->right = new node(2);
    root4->right->right = new node(3);
    runTest(root4, 4);

    // Test Case 5: Empty tree
    node* root5 = nullptr;
    runTest(root5, 5);

    return 0;
}
