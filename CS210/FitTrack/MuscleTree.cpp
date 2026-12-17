#include <iostream>
#include "MuscleTree.h"

using namespace std;

MuscleTree::MuscleTree() {
    root = new Node("Exercises");

    Node* upper = new Node("Upper Body");
    Node* lower = new Node("Lower Body");

    root->children.push_back(upper);
    root->children.push_back(lower);

    Node* push = new Node("Push");
    Node* pull = new Node("Pull");

    upper->children.push_back(push);
    upper->children.push_back(pull);

    Node* chest = new Node("Chest");
    Node* shoulders = new Node("Shoulders");
    Node* triceps = new Node("Triceps");

    push->children.push_back(chest);
    push->children.push_back(shoulders);
    push->children.push_back(triceps);

    chest->children.push_back(
        new Node("Bench Press"));

    chest->children.push_back(
        new Node("Incline Dumbbell Press"));

    chest->children.push_back(
        new Node("Push-Up"));

    shoulders->children.push_back(
        new Node("Shoulder Press"));

    shoulders->children.push_back(
        new Node("Lateral Raise"));

    triceps->children.push_back(
        new Node("Tricep Pushdown"));

    Node* back = new Node("Back");
    Node* biceps = new Node("Biceps");

    pull->children.push_back(back);
    pull->children.push_back(biceps);

    back->children.push_back(
        new Node("Pull-Up"));

    back->children.push_back(
        new Node("Lat Pulldown"));

    back->children.push_back(
        new Node("Barbell Row"));

    biceps->children.push_back(
        new Node("Bicep Curl"));

    Node* quads = new Node("Quads");
    Node* hamstrings = new Node("Hamstrings");

    lower->children.push_back(quads);
    lower->children.push_back(hamstrings);

    quads->children.push_back(
        new Node("Squat"));

    quads->children.push_back(
        new Node("Leg Press"));

    hamstrings->children.push_back(
        new Node("Romanian Deadlift"));

    hamstrings->children.push_back(
        new Node("Leg Curl"));
}

void MuscleTree::display(
    Node* node,
    int depth) const {

    if (node == nullptr) {
        return;
    }

    for (int i = 0; i < depth; i++) {
        cout << "  ";
    }

    cout << "- " << node->name << endl;

    for (Node* child : node->children) {
        display(child, depth + 1);
    }
}

void MuscleTree::display() const {
    cout << "\n===== MUSCLE GROUP TREE =====\n\n";
    display(root, 0);
}

void MuscleTree::deleteTree(Node* node) {
    if (node == nullptr) {
        return;
    }

    for (Node* child : node->children) {
        deleteTree(child);
    }

    delete node;
}

MuscleTree::~MuscleTree() {
    deleteTree(root);
}