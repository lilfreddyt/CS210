#include <iostream>
#include <algorithm>
#include <cctype>
#include "ExerciseLibrary.h"

using namespace std;

string ExerciseLibrary::normalizeName(string name) const {
    while (!name.empty() && name.front() == ' ') {
        name.erase(name.begin());
    }

    while (!name.empty() && name.back() == ' ') {
        name.pop_back();
    }

    transform(
        name.begin(),
        name.end(),
        name.begin(),
        [](unsigned char c) {
            return tolower(c);
        }
    );

    return name;
}

ExerciseLibrary::ExerciseLibrary() {
    exercises["bench press"] =
        {"Bench Press", "Chest"};

    exercises["incline dumbbell press"] =
        {"Incline Dumbbell Press", "Chest"};

    exercises["push-up"] =
        {"Push-Up", "Chest"};

    exercises["chest press"] =
        {"Chest Press", "Chest"};

    exercises["shoulder press"] =
        {"Shoulder Press", "Shoulders"};

    exercises["lateral raise"] =
        {"Lateral Raise", "Shoulders"};

    exercises["tricep pushdown"] =
        {"Tricep Pushdown", "Triceps"};

    exercises["pull-up"] =
        {"Pull-Up", "Back"};

    exercises["lat pulldown"] =
        {"Lat Pulldown", "Back"};

    exercises["barbell row"] =
        {"Barbell Row", "Back"};

    exercises["bicep curl"] =
        {"Bicep Curl", "Biceps"};

    exercises["squat"] =
        {"Squat", "Quads"};

    exercises["leg press"] =
        {"Leg Press", "Quads"};

    exercises["romanian deadlift"] =
        {"Romanian Deadlift", "Hamstrings"};

    exercises["leg curl"] =
        {"Leg Curl", "Hamstrings"};
}

vector<Exercise> ExerciseLibrary::getAllExercises() const {
    vector<Exercise> result;

    for (const auto& entry : exercises) {
        result.push_back(entry.second);
    }

    return result;
}

void ExerciseLibrary::viewExercises() const {
    cout << "\n===== EXERCISE LIBRARY =====\n\n";

    for (const auto& entry : exercises) {
        const Exercise& exercise = entry.second;

        cout << exercise.name << endl;
        cout << "Muscle Group: "
             << exercise.muscleGroup << "\n\n";
    }
}

void ExerciseLibrary::insertionSort(
    vector<Exercise>& exerciseList) const {

    for (size_t i = 1; i < exerciseList.size(); i++) {
        Exercise current = exerciseList[i];

        int j = static_cast<int>(i) - 1;

        while (
            j >= 0 &&
            exerciseList[j].name > current.name
        ) {
            exerciseList[j + 1] = exerciseList[j];
            j--;
        }

        exerciseList[j + 1] = current;
    }
}

void ExerciseLibrary::viewExercisesSorted() const {
    vector<Exercise> sorted = getAllExercises();

    insertionSort(sorted);

    cout << "\n===== EXERCISES A-Z =====\n\n";

    for (const Exercise& exercise : sorted) {
        cout << exercise.name
             << " - "
             << exercise.muscleGroup
             << endl;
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

const Exercise* ExerciseLibrary::findExercise(
    string name) const {

    name = normalizeName(name);

    auto found = exercises.find(name);

    if (found == exercises.end()) {
        return nullptr;
    }

    return &found->second;
}

void ExerciseLibrary::addCustomExercise() {
    Exercise exercise;

    cout << "\n===== ADD CUSTOM EXERCISE =====\n\n";

    cout << "Exercise name: ";
    getline(cin, exercise.name);

    if (exercise.name.empty()) {
        cout << "\nExercise name cannot be empty.\n";
        return;
    }

    if (findExercise(exercise.name) != nullptr) {
        cout << "\nExercise already exists.\n";
        return;
    }

    cout << "Muscle group: ";
    getline(cin, exercise.muscleGroup);

    exercises[normalizeName(exercise.name)] = exercise;

    cout << "\n"
         << exercise.name
         << " added successfully!\n";
}