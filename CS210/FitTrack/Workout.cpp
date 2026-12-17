#include <iostream>
#include "Workout.h"

using namespace std;

void Workout::addExercise(Exercise exercise, int sets, int reps, double weight) {
    WorkoutExercise workoutExercise;

    workoutExercise.exercise = exercise;
    workoutExercise.sets = sets;
    workoutExercise.reps = reps;
    workoutExercise.weight = weight;

    exercises.push_back(workoutExercise);
}

void Workout::viewWorkout() {
    cout << "\n===== YOUR WORKOUT =====\n\n";

    if (exercises.empty()) {
        cout << "Your workout is empty.\n";
        return;
    }

    int number = 1;

    for (const WorkoutExercise &item : exercises) {
        cout << number << ". " << item.exercise.name << endl;
        cout << "   " << item.sets << " sets x "
             << item.reps << " reps\n";
        cout << "   " << item.weight << " lbs\n\n";

        number++;
    }
}

void Workout::startWorkout() {
    queue<WorkoutExercise> activeWorkout;

    for (const WorkoutExercise &item : exercises) {
        activeWorkout.push(item);
    }

    if (activeWorkout.empty()) {
        cout << "\nYour workout is empty.\n";
        return;
    }

    cout << "\n===== ACTIVE WORKOUT =====\n\n";

    WorkoutExercise current = activeWorkout.front();

    cout << "Current Exercise: " << current.exercise.name << endl;
    cout << current.sets << " sets x "
         << current.reps << " reps\n";
    cout << current.weight << " lbs\n";
}