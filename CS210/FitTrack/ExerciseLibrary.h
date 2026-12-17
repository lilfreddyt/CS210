#ifndef EXERCISE_LIBRARY_H
#define EXERCISE_LIBRARY_H

#include <unordered_map>
#include <string>
#include "Exercise.h"

using namespace std;

class ExerciseLibrary {
private:
    unordered_map<string, Exercise> exercises;

public:
    ExerciseLibrary();

    void viewExercises();
    void searchExercise();
    void addCustomExercise();

    Exercise* findExercise(string name);
};

#endif