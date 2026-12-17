#ifndef EXERCISE_LIBRARY_H
#define EXERCISE_LIBRARY_H

#include <string>
#include <unordered_map>
#include <vector>
#include "Exercise.h"

using namespace std;

class ExerciseLibrary {
private:
    unordered_map<string, Exercise> exercises;

    string normalizeName(string name) const;
    void insertionSort(vector<Exercise>& exerciseList) const;

public:
    ExerciseLibrary();

    void viewExercises() const;
    void viewExercisesSorted() const;
    void addCustomExercise();

    Exercise* findExercise(string name);
    const Exercise* findExercise(string name) const;

    vector<Exercise> getAllExercises() const;
};

#endif