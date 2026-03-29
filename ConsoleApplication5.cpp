#include <iostream>
using namespace std;
void solveHanoi(int disks, char start, char end, char helper) {
    if (disks <= 1) {
        cout << "Disk 1 moved from " << start << " -> " << end << endl;
        return;
    }
    solveHanoi(disks - 1, start, helper, end);
    cout << "Disk " << disks << " moved from " << start << " -> " << end << endl;
    solveHanoi(disks - 1, helper, end, start);
}

int main() {
    int totalDisks;

    cout << "Number of disks: ";
    cin >> totalDisks;

    cout << "\nSteps to solve:\n";
    solveHanoi(totalDisks, 'A', 'C', 'B');

    return 0;
}