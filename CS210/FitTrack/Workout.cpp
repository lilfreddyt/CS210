#include <iostream>
#include <queue>
#include "Workout.h"

using namespace std;

void Workout::addExercise(
    Exercise exercise,
    int sets,
    int reps,
    double weight) {

    WorkoutExercise item;

    item.exercise = exercise;
    item.sets = sets;
    item.reps = reps;
    item.weight = weight;

    exercises.push_back(item);
}

void Workout::removeExercise(string name) {
    for (auto it = exercises.begin();
         it != exercises.end();
         ++it) {

        if (it->exercise.name == name) {
            cout << "\n"
                 << it->exercise.name
                 << " removed from workout.\n";

            exercises.erase(it);
            return;
        }
    }

    cout << "\nExercise not found in workout.\n";
}

void Workout::viewWorkout() const {
    cout << "\n===== YOUR WORKOUT =====\n\n";

    if (exercises.empty()) {
        cout << "Your workout is empty.\n";
        return;
    }

    int number = 1;

    for (const WorkoutExercise& item : exercises) {
        cout << number << ". "
             << item.exercise.name << endl;

        cout << "   "
             << item.sets
             << " sets x "
             << item.reps
             << " reps\n";

        cout << "   "
             << item.weight
             << " lbs\n\n";

        number++;
    }
}

void Workout::startWorkout() const {
    if (exercises.empty()) {
        cout << "\nYour workout is empty.\n";
        return;
    }

    queue<WorkoutExercise> activeWorkout;

    for (const WorkoutExercise& item : exercises) {
        activeWorkout.push(item);
    }

    while (!activeWorkout.empty()) {
        WorkoutExercise current =
            activeWorkout.front();

        cout << "\n===== ACTIVE WORKOUT =====\n\n";

        cout << "Current Exercise: "
             << current.exercise.name << endl;

        cout << current.sets
             << " sets x "
             << current.reps
             << " reps\n";

        cout << current.weight
             << " lbs\n";

        cout << "\nExercises Remaining: "
             << activeWorkout.size()
             << endl;

        cout << "\n1. Complete Exercise\n";
        cout << "2. End Workout\n";
        cout << "\nChoose an option: ";

        int choice;

        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(10000, '\n');

            cout << "\nInvalid input.\n";
            continue;
        }

        cin.ignore(10000, '\n');

        if (choice == 1) {
            cout << "\n"
                 << current.exercise.name
                 << " completed!\n";

            activeWorkout.pop();
        }
        else if (choice == 2) {
            cout << "\nWorkout ended.\n";
            return;
        }
        else {
            cout << "\nInvalid option.\n";
        }
    }

    cout << "\nWorkout Complete!\n";
}

bool Workout::empty() const {
    return exercises.empty();
}