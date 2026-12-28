#include <iostream>
#include <vector>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

void rightView(Node* root, int level, vector<int>& ans) {
    if (root == nullptr) return;
    if (level == ans.size()) ans.push_back(root->data);
    rightView(root->right, level + 1, ans);
    rightView(root->left, level + 1, ans);
}

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->right = new Node(4);
    root->right->right = new Node(5);

    vector<int> ans;
    rightView(root, 0, ans);

    for (int val : ans) {
        cout << val << " ";
    }
    return 0;
}
