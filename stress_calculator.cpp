#include <iostream>
using namespace std;

int main() {
    int daysLeft;
    float syllabusCompleted;
    int confidence;

    cout << "Enter days left for exam: ";
    cin >> daysLeft;

    cout << "Enter syllabus completed (in %): ";
    cin >> syllabusCompleted;

    cout << "Enter confidence level (1-5): ";
    cin >> confidence;

    cout << "\n--- Exam Stress Analysis ---\n";

    if (daysLeft < 7 && syllabusCompleted < 50 && confidence <= 2) {
        cout << "Stress Level: HIGH\n";
        cout << "Suggestion: Focus on important topics and revise smartly. Don't panic.\n";
    }
    else if (daysLeft >= 7 && syllabusCompleted >= 50 && confidence >= 3) {
        cout << "Stress Level: MODERATE\n";
        cout << "Suggestion: Keep practicing and revise daily. You're on track.\n";
    }
    else {
        cout << "Stress Level: LOW\n";
        cout << "Suggestion: Stay consistent and maintain confidence.\n";
    }

    return 0;
}
