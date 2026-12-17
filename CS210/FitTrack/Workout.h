#ifndef WORKOUT_H
#define WORKOUT_H

#include <list>
#include <queue>
#include "Exercise.h"

using namespace std;

struct WorkoutExercise {
    Exercise exercise;
    int sets;
    int reps;
    double weight;
};

class Workout {
private:
    list<WorkoutExercise> exercises;

public:
    void addExercise(Exercise exercise, int sets, int reps, double weight);
    void viewWorkout();
    void startWorkout();
};

#endif