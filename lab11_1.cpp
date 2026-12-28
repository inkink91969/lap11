#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>

using namespace std;

int main() {
    srand(static_cast<unsigned int>(time(0)));

    string grades[] = {"A", "B+", "B", "C+", "C", "D+", "D", "F", "W"};
    int gradeCount = sizeof(grades) / sizeof(grades[0]);

    cout << "Press Enter 3 times to reveal your future.";

    for (int i = 0; i < 3; ++i) {
        cin.get();
    }

    int idx = rand() % gradeCount;
    cout << "You will get " << grades[idx] << " in this 261102." << endl;

    return 0;
}
