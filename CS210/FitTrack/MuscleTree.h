#ifndef MUSCLE_TREE_H
#define MUSCLE_TREE_H

#include <string>
#include <vector>

using namespace std;

class MuscleTree {
private:
    struct Node {
        string name;
        vector<Node*> children;

        Node(string value) {
            name = value;
        }
    };

    Node* root;

    void display(Node* node, int depth) const;
    void deleteTree(Node* node);

public:
    MuscleTree();
    ~MuscleTree();

    void display() const;
};

#endif