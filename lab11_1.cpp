#include<iostream>
#include <ctime>
#include <cstdlib>
using namespace std;


int main() {
    string grade[9] = {"A", "B+", "B", "C+", "C", "D+", "D", "F", "W"};
    srand(time(0));
    cout << "Press Enter 3 times to reveal your future.";
    cin.get();
    cin.get();
    cin.get();
    int index = rand() % 9;
    string randomGrade = grade[index];
    cout << "You will get " << randomGrade << " in this 261102.";
    
    return 0;
}