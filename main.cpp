// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// BS Data Science (1st Semester)
// CS-303 Programming Fundamentals
// Lab 12 - Task 2: Ten Test Cases for the Grade Function

#include <iostream>
#include <vector>
#include <utility>
using namespace std;

char grade(int marks) {
    if (marks >= 80) return 'A';
    if (marks >= 70) return 'B';
    if (marks >= 60) return 'C';
    if (marks >= 50) return 'D';
    return 'F';
}

int main() {
    vector<pair<int, char>> tests = {
        {100, 'A'}, {80, 'A'}, {79, 'B'}, {70, 'B'}, {69, 'C'},
        {60, 'C'}, {59, 'D'}, {50, 'D'}, {49, 'F'}, {0, 'F'}
    };
    int passed = 0;
    for (auto test : tests) {
        char actual = grade(test.first);
        bool ok = (actual == test.second);
        if (ok) passed++;
        cout << "Marks " << test.first << ": expected " << test.second
             << ", got " << actual << " - " << (ok ? "PASS" : "FAIL") << "\n";
    }
    cout << passed << "/" << tests.size() << " tests passed.\n";
    return 0;
}
