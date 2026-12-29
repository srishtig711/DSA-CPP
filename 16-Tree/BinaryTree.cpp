#include <iostream>
#include <queue>
using namespace std;

class node {
public:
    int data;
    node *left;
    node *right;

    node(int d) {
        this->data = d;
        this->left = nullptr;
        this->right = nullptr;
    }
};

// Recursive tree construction
node* buildTree(node* root) {
    cout << "Enter the data: " << endl;
    int data;
    cin >> data;

    if(data == -1)
        return nullptr;

    root = new node(data);

    cout << "Enter data for inserting in left of " << data << endl;
    root->left = buildTree(root->left);

    cout << "Enter data for inserting in right of " << data << endl;
    root->right = buildTree(root->right);

    return root;
}

// Level-order tree construction
void buildFromLevelOrder(node* &root) {
    queue<node*> q;

    cout << "Enter data for root: " << endl;
    int data;
    cin >> data;

    if(data == -1) {
        root = nullptr;
        return;
    }

    root = new node(data);
    q.push(root);

    while(!q.empty()) {
        node* temp = q.front();
        q.pop();

        cout << "Enter left node for " << temp->data << endl;
        int leftData;
        cin >> leftData;

        if(leftData != -1) {
            temp->left = new node(leftData);
            q.push(temp->left);
        }

        cout << "Enter right node for " << temp->data << endl;
        int rightData;
        cin >> rightData;

        if(rightData != -1) {
            temp->right = new node(rightData);
            q.push(temp->right);
        }
    }
}

// Level-order traversal
void levelOrderTraversal(node* root) {
    if(root == nullptr)
        return;

    queue<node*> q;
    q.push(root);
    q.push(nullptr);

    while(!q.empty()) {
        node* temp = q.front();
        q.pop();

        if(temp == nullptr) {
            cout << endl;
            if(!q.empty())
                q.push(nullptr);
        }
        else {
            cout << temp->data << " ";

            if(temp->left)
                q.push(temp->left);

            if(temp->right)
                q.push(temp->right);
        }
    }
}

// Inorder: Left, Root, Right
void inorder(node* root) {
    if(root == nullptr)
        return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

// Preorder: Root, Left, Right
void preorder(node* root) {
    if(root == nullptr)
        return;

    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

// Postorder: Left, Right, Root
void postorder(node* root) {
    if(root == nullptr)
        return;

    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

int main() {
    node* root = nullptr;

    cout << "Choose tree construction method:\n";
    cout << "1. Recursive\n";
    cout << "2. Level Order\n";

    int choice;
    cin >> choice;

    if(choice == 1)
        root = buildTree(root);
    else if(choice == 2)
        buildFromLevelOrder(root);
    else {
        cout << "Invalid choice";
        return 0;
    }

    cout << "\nLevel Order Traversal:\n";
    levelOrderTraversal(root);

    cout << "\nInorder: ";
    inorder(root);

    cout << "\nPreorder: ";
    preorder(root);

    cout << "\nPostorder: ";
    postorder(root);

    return 0;
}
