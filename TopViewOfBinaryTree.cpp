#include <iostream>
#include <vector>
#include <queue>
#include <map>

using namespace std;

class Node{
    public:
        int val;
        Node* left;
        Node* right;

        Node(int value){
            val = value;
            left = NULL;
            right = NULL;
        }
};

vector<int> topViewOfTree(Node* root){
    queue<pair<int,Node*>> q;
    map<int,int> m;
    q.push({0,root});

    while(!q.empty()){
        pair<int,Node*> curr = q.front();
        q.pop();

        if(m.find(curr.first) == m.end()){
            m.insert({curr.first,curr.second->val});
        }

        if (curr.second->left != NULL) q.push({curr.first-1,curr.second->left});
        if (curr.second->right != NULL) q.push({curr.first+1,curr.second->right});
    }
    vector<int> res;
    for (auto &&i : m)
    {
        res.push_back(i.second);
    }

    return res;    
}

int main() {

    Node* root = new Node(1);
    Node* node1 = new Node(2);
    Node* node2 = new Node(3);
    Node* node3 = new Node(4);
    Node* node4 = new Node(5);

    root->left = node1;
    root->right = node2;
    node2->left = node3;
    node2->right = node4;

    vector<int> op = topViewOfTree(root);
    for (auto &&i : op)
    {
        cout << i << " ";
    }
    cout <<endl;

    return 0;
}