using namespace std;

#include <iostream>

int main()
{
    int grade;
    cout << "Enter the grade"<< endl;
    cin >> grade;
    switch (grade)
    {
    case 5:
        cout << "A"; break;
    case 4:
        cout << "B/C"; break;
    case 3:
        cout << "D/E"; break;
    case 2:
        cout << "Fx/F"; break;
    default:
        cout << "Please enter the number from 2 to 5";
    }
    
}

