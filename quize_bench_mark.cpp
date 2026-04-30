//Design a quize containing 5 question of any subject
//bench mark any student using switch statement

#include <iostream>
using namespace std;

int main() {
    int score = 0;
    char ans;

    // Question 1
    cout << "1. Capital of India?\n";
    cout << "a) Mumbai  b) Delhi  c) Chennai\n";
    cin >> ans;
    switch(ans) {
        case 'b': score++; 
		break;
    }

    // Question 2
    cout << "\n2. 2 + 2 = ?\n";
    cout << "a) 3  b) 4  c) 5\n";
    cin >> ans;
    switch(ans) {
        case 'b': score++; 
		break;
    }

    // Question 3
    cout << "\n3. Which language is used for C++?\n";
    cout << "a) Programming  b) Markup  c) Script\n";
    cin >> ans;
    switch(ans) {
        case 'a': score++; 
		break;
    }

    // Question 4
    cout << "\n4. Sun rises in the?\n";
    cout << "a) West  b) East  c) North\n";
    cin >> ans;
    switch(ans) {
        case 'b': score++; 
		break;
    }

    // Question 5
    cout << "\n5. 10 is an?\n";
    cout << "a) Odd  b) Prime  c) Even\n";
    cin >> ans;
    switch(ans) {
        case 'c': score++; 
		break;
    }

    // Benchmark
    cout << "\nScore = " << score << "/5\n";

    if(score >= 4)
        cout << "Excellent Student";
    else if(score >= 2)
        cout << "Average Student";
    else
        cout << "Needs Improvement";

    return 0;
}

