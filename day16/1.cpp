include <iostream>
#include <vector>
#include <algorithm> // Required for sort() and reverse()

using namespace std;

// Helper function to display vector elements using an iterator
void displayMarks(const vector<int>& marks) {
    for (vector<int>::const_iterator it = marks.begin(); it != marks.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;
}

int main() {
    // 1. Create an integer vector to store student marks
    vector<int> marks;
    int n, score;

    // 2. Accept the number of students and their marks from the user
    cout << "Enter the number of students: ";
    cin >> n;

    cout << "Enter marks for " << n << " students: ";
    for (int i = 0; i < n; ++i) {
        cin >> score;
        marks.push_back(score);
    }

    // 3. Display all elements using an iterator
    cout << "\nInitial student marks: ";
    displayMarks(marks);

    // 4. Insert a new student's marks at the end using push_back()
    int newMark;
    cout << "\nEnter a new student's mark to insert at the end: ";
    cin >> newMark;
    marks.push_back(newMark);
    cout << "Marks after push_back(" << newMark << "): ";
    displayMarks(marks);

    // 5. Remove the last student's marks using pop_back()
    if (!marks.empty()) {
        marks.pop_back();
        cout << "\nMarks after pop_back(): ";
        displayMarks(marks);
    }

    // 6. Display the total number of elements using size()
    cout << "\nTotal number of students (size): " << marks.size() << endl;

    // 7. Sort all student marks in ascending order using STL sort()
    sort(marks.begin(), marks.end());

    // 8. Display the vector elements after sorting
    cout << "\nMarks after sorting (ascending): ";
    displayMarks(marks);

    // 9. Reverse all vector elements using STL reverse()
    reverse(marks.begin(), marks.end());

    // 10. Display the vector elements after reversing
    cout << "\nMarks after reversing (descending): ";
    displayMarks(marks);

    return 0;
}