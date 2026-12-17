#ifndef EXERCISE_GRAPH_H
#define EXERCISE_GRAPH_H

#include <string>
#include <unordered_map>
#include <vector>

using namespace std;

class ExerciseGraph {
private:
    unordered_map<string, vector<string>> adjacency;

    string normalizeName(string name) const;

public:
    ExerciseGraph();

    void addConnection(
        string exercise1,
        string exercise2
    );

    void showAlternatives(string exercise) const;
};

#endif