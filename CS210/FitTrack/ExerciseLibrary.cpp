#include <iostream>
#include <algorithm>
#include <cctype>
#include "ExerciseLibrary.h"

using namespace std;

string normalizeName(string name) {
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

ExerciseLibrary::ExerciseLibrary() {
    exercises["bench press"] =
        {"Bench Press", "Chest", "Compound"};

    exercises["shoulder press"] =
        {"Shoulder Press", "Shoulders", "Compound"};

    exercises["tricep pushdown"] =
        {"Tricep Pushdown", "Triceps", "Isolation"};

    exercises["pull-up"] =
        {"Pull-Up", "Back", "Compound"};

    exercises["lat pulldown"] =
        {"Lat Pulldown", "Back", "Compound"};

    exercises["bicep curl"] =
        {"Bicep Curl", "Biceps", "Isolation"};

    exercises["squat"] =
        {"Squat", "Quads", "Compound"};

    exercises["leg press"] =
        {"Leg Press", "Quads", "Compound"};

    exercises["romanian deadlift"] =
        {"Romanian Deadlift", "Hamstrings", "Compound"};

    exercises["leg curl"] =
        {"Leg Curl", "Hamstrings", "Isolation"};
}

void ExerciseLibrary::viewExercises() {
    cout << "\n===== EXERCISE LIBRARY =====\n\n";

    for (const auto &entry : exercises) {
        const Exercise &exercise = entry.second;

        cout << exercise.name << endl;
        cout << "Muscle Group: " << exercise.muscleGroup << endl;
        cout << "Type: " << exercise.type << "\n\n";
    }
}

Exercise* ExerciseLibrary::findExercise(string name) {
    name = normalizeName(name);

    auto found = exercises.find(name);

    if (found == exercises.end()) {
        return nullptr;
    }

    return &found->second;
}

void ExerciseLibrary::searchExercise() {
    string name;

    cout << "\nEnter exercise name: ";
    getline(cin, name);

    Exercise* exercise = findExercise(name);

    if (exercise == nullptr) {
        cout << "\nExercise not found.\n";
        return;
    }

    cout << "\n===== EXERCISE FOUND =====\n\n";
    cout << "Name: " << exercise->name << endl;
    cout << "Muscle Group: " << exercise->muscleGroup << endl;
    cout << "Type: " << exercise->type << endl;
}

void ExerciseLibrary::addCustomExercise() {
    Exercise exercise;

    cout << "\n===== ADD CUSTOM EXERCISE =====\n\n";

    cout << "Exercise name: ";
    getline(cin, exercise.name);

    if (findExercise(exercise.name) != nullptr) {
        cout << "\nExercise already exists.\n";
        return;
    }

    cout << "Muscle group: ";
    getline(cin, exercise.muscleGroup);

    cout << "Exercise type: ";
    getline(cin, exercise.type);

    exercises[normalizeName(exercise.name)] = exercise;

    cout << "\n"
         << exercise.name
         << " added successfully!\n";
}