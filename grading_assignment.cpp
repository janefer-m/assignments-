#include <iostream>
#include <vector>

using namespace std;

// Checks one student's answers against the answer key and returns their total score
int gradeStudent(const vector<char>& studentRow, const vector<char>& correctAnswers) {
    int correctCount = 0;

    // Loop through each question to see if the student's choice matches the key
    for (size_t j = 0; j < correctAnswers.size(); j++) {
        if (studentRow[j] == correctAnswers[j]) {
            correctCount++;
        }
    }

    return correctCount;
}

// Goes through the whole class and prints out each student's final grade
void printResults(const vector<vector<char>>& studentAnswers, const vector<char>& correctAnswers) {
    int totalQuestions = static_cast<int>(correctAnswers.size());

    // Grade one student at a time (starting at Student 1 for readability)
    for (size_t i = 0; i < studentAnswers.size(); i++) {
        int score = gradeStudent(studentAnswers[i], correctAnswers);
        cout << "Student " << (i + 1) << "'s Score: " << score << "/" << totalQuestions << "\n\n";
    }
}

int main() {
    // Official answer key for the 10-question quiz
    vector<char> correctAnswers = {'D', 'B', 'D', 'C', 'C', 'D', 'A', 'E', 'A', 'D'};

    // 2D vector storing every student's responses (each row = 1 student)
    vector<vector<char>> studentAnswers = {
        {'A', 'B', 'A', 'C', 'C', 'D', 'E', 'E', 'A', 'D'},
        {'D', 'B', 'A', 'B', 'C', 'A', 'E', 'E', 'A', 'D'},
        {'E', 'D', 'D', 'A', 'C', 'B', 'E', 'E', 'A', 'D'},
        {'C', 'B', 'A', 'E', 'D', 'C', 'E', 'E', 'A', 'D'},
        {'A', 'B', 'D', 'C', 'C', 'D', 'E', 'E', 'A', 'D'},
        {'B', 'B', 'E', 'C', 'C', 'D', 'E', 'E', 'A', 'D'},
        {'B', 'B', 'A', 'C', 'C', 'D', 'E', 'E', 'A', 'D'},
        {'E', 'B', 'E', 'C', 'C', 'D', 'E', 'E', 'A', 'D'}
    };

    // Kick off the grading process and display the results
    printResults(studentAnswers, correctAnswers);

    return 0;
}
