#include <iostream>
#include <algorithm>
#include <cctype>
#include "ExerciseGraph.h"

using namespace std;

string ExerciseGraph::normalizeName(
    string name) const {

    while (!name.empty() && name.front() == ' ') {
        name.erase(name.begin());
    }

    while (!name.empty() && name.back() == ' ') {
        name.pop_back();
    }

    transform(name.begin(), name.end(), name.begin(),
        [](unsigned char c) {
            return tolower(c);
        });

    return name;
}

ExerciseGraph::ExerciseGraph() {
    addConnection(
        "Bench Press",
        "Incline Dumbbell Press"
    );

    addConnection(
        "Bench Press",
        "Push-Up"
    );

    addConnection(
        "Bench Press",
        "Chest Press"
    );

    addConnection(
        "Shoulder Press",
        "Lateral Raise"
    );

    addConnection(
        "Pull-Up",
        "Lat Pulldown"
    );

    addConnection(
        "Pull-Up",
        "Barbell Row"
    );

    addConnection(
        "Squat",
        "Leg Press"
    );

    addConnection(
        "Romanian Deadlift",
        "Leg Curl"
    );
}

void ExerciseGraph::addConnection(
    string exercise1,
    string exercise2) {

    string key1 = normalizeName(exercise1);
    string key2 = normalizeName(exercise2);

    adjacency[key1].push_back(exercise2);
    adjacency[key2].push_back(exercise1);
}

void ExerciseGraph::showAlternatives(
    string exercise) const {

    string key = normalizeName(exercise);

    auto found = adjacency.find(key);

    if (found == adjacency.end()) {
        cout << "\nNo alternatives found.\n";
        return;
    }

    cout << "\n===== EXERCISE ALTERNATIVES =====\n\n";

    cout << "Alternatives for "
         << exercise
         << ":\n";

    for (const string& alternative :
         found->second) {

        cout << "- "
             << alternative
             << endl;
    }
}