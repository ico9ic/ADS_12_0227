#include <iostream>
#include <queue>
#include <map>
using namespace std;
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = NULL;
        right = NULL;
    }
};
// Function to print top view
void topView(Node* root) {
    if (root == NULL)
        return;

    map<int, int> mp;
    queue<pair<Node*, int>> q;

    q.push({root, 0});

    while (!q.empty()) {

        Node* temp = q.front().first;
        int hd = q.front().second;

        q.pop();

        // Store only the first node at each HD
        if (mp.find(hd) == mp.end()) {
            mp[hd] = temp->data;
        }

        if (temp->left != NULL) {
            q.push({temp->left, hd - 1});
        }

        if (temp->right != NULL) {
            q.push({temp->right, hd + 1});
        }
    }

    // Print top view
    for (auto x : mp) {
        cout << x.second << " ";
    }
}
