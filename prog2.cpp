#include <iostream>
#include <string>
using namespace std;

const int ARRAY_SIZE = 20;

struct studentType {
    string studentFName;
    string studentLName;
    int testScore;
    char grade;
};

struct studentList {
    studentType students_array[ARRAY_SIZE];  
    int listLength;                      
};

void readStudentData(studentList& sList);
void assignGrades(studentList& sList);
int findHighestScore(const studentList& sList);
void printHighestScorers(const studentList& sList, int highestScore);
void displayAllStudents(const studentList& sList);

int main() {
    studentList sList;  
    sList.listLength = ARRAY_SIZE; 
    readStudentData(sList);
    assignGrades(sList);
    int highestScore = findHighestScore(sList);

    cout << "\nAll Students:\n";
    displayAllStudents(sList);

    cout << "\nStudent(s) with the highest score (" << highestScore << "):\n";
    printHighestScorers(sList, highestScore);
    
    return 0;
}

void readStudentData(studentList& sList) {
    // Bisa diganti untuk input manual atau dari file.
    sList.students_array[0] = {"Ethan", "Collins", 85};
    sList.students_array[1] = {"Olivia", "Bennett", 78};
    sList.students_array[2] = {"Liam", "Anderson", 95};
    sList.students_array[3] = {"Amelia", "Carter", 88};
    sList.students_array[4] = {"Noah", "Sullivan", 94};
    sList.students_array[5] = {"Grace", "Mitchell", 72};
    sList.students_array[6] = {"Mason", "Parker", 83};
    sList.students_array[7] = {"Charlotte", "Hayes", 90};
    sList.students_array[8] = {"Lucas", "Reed", 60};
    sList.students_array[9] = {"Jenna", "Ortega", 75};
    sList.students_array[10] = {"Ava", "Morgan", 85};
    sList.students_array[11] = {"Benjamin", "Johnson", 82};
    sList.students_array[12] = {"Sophia", "Brooks", 92};
    sList.students_array[13] = {"Henry", "Brown", 85};
    sList.students_array[14] = {"Emily", "Foster", 95};
    sList.students_array[15] = {"Samuel", "Adams", 57};
    sList.students_array[16] = {"Chloe", "Miller", 68};
    sList.students_array[17] = {"Hannah", "Scott", 100};
    sList.students_array[18] = {"Lily", "Martinez", 62};
    sList.students_array[19] = {"Isabella", "Lopez", 70};
}

void assignGrades(studentList& sList) {
    for (int i = 0; i < sList.listLength; i++) {
        int score = sList.students_array[i].testScore;
        if (score >= 90)
            sList.students_array[i].grade = 'A';
        else if (score >= 80)
            sList.students_array[i].grade = 'B';
        else if (score >= 70)
            sList.students_array[i].grade = 'C';
        else if (score >= 60)
            sList.students_array[i].grade = 'D';
        else
            sList.students_array[i].grade = 'F';
    }
}

int findHighestScore(const studentList& sList) {
    int highest = sList.students_array[0].testScore;
    for (int i = 1; i < sList.listLength; i++) {
        if (sList.students_array[i].testScore > highest)
            highest = sList.students_array[i].testScore;
    }
    return highest;
}

void displayStudentInfo(const studentType& student) {
    cout << student.studentLName << ", " << student.studentFName << endl;
    cout << "Score: " << student.testScore << endl;
    cout << "Grade: " << student.grade << endl << endl;
}

void displayAllStudents(const studentList& sList) {
    for (int i = 0; i < sList.listLength; i++) {
        displayStudentInfo(sList.students_array[i]);
    }
}

void printHighestScorers(const studentList& sList, int highestScore) {
    for (int i = 0; i < sList.listLength; i++) {
        if (sList.students_array[i].testScore == highestScore)
            displayStudentInfo(sList.students_array[i]);
    }
}