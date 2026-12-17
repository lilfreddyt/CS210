#ifndef EXERCISE_H
#define EXERCISE_H

#include <string>

using namespace std;

struct Exercise {
    string name;
    string muscleGroup;
};

struct WorkoutExercise {
    Exercise exercise;
    int sets;
    int reps;
    double weight;
};

#endif