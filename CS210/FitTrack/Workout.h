#ifndef WORKOUT_H
#define WORKOUT_H

#include <list>
#include "Exercise.h"

using namespace std;

class Workout {
private:
    list<WorkoutExercise> exercises;

public:
    void addExercise(
        Exercise exercise,
        int sets,
        int reps,
        double weight
    );

    void removeExercise(string name);
    void viewWorkout() const;
    void startWorkout() const;
    bool empty() const;
};

#endif