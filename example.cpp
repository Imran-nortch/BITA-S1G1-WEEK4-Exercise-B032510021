
#include <iostream>
using namespace std;

int main()
{
    char grade;
    cout << "Please enter midterm grade : ";
    cin >> grade;

    if (grade == 'A') {
        cout << "Exellent";
    }
    else if (grade == 'B') {
        cout << "Very Good";
    }
    else if (grade == 'C') {
        cout << "Passed";
    }
    else if (grade == 'D' || grade == 'F') {
        cout << "You Stupid";
    }
    else
        cout << "Not a possible grade";
    cout << "\nEnd of Program" << endl;
    return 0;
}
