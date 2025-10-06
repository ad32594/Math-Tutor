/*
Program : Math Tutor
Programmer : Anthony Dietz
Teacher : Mark Goldstien
*/

#include <iostream>
using namespace std;

int main()
{
    double int1, int2, sum, sum2;
    srand(static_cast<unsigned int>(time(0)));
    /*
    ^ This bit came from me not being happy with rand's "Randomization" ^
    */
    int1 = rand() % 999;
    int2 = rand() % 999;
    sum = int1 + int2;
    cout << int1 << " plus " << int2 << endl;
    cin >> sum2;
    if (sum == sum2)
        cout << "Correct, the sum is " << sum;
    else
        cout << "Incorrect, the sum is " << sum;
}