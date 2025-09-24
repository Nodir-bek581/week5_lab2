#include <iostream>
using namespace std;

//Problem 11
/*
int main() {
    double num;
    int positiveNum = 0;
    int negativeNum = 0;
    double totalNum = 0;
    double sum = 0;
    while (num != 0) {
        cin >> num;
        if (num < 0) {negativeNum++;}
        else if (num > 0) {positiveNum++;}
        totalNum++;
        //double average = num / totalNum;
        sum += num;
    }
    double average = sum / totalNum;
    cout<<"The number of positive is "<<positiveNum<<endl;
    cout<<"The number of negative is "<<negativeNum<<endl;
    cout<<"The total number is "<<totalNum<<endl;
    cout<<"The average is "<<average<<endl;

    return 0;
}
*/

//Problem 12
/*
int main() {
    int side;
    cin >> side;
    for (int i=1; i <= side; i++) {
        for (int j=1; j <= side; j++) {
            cout << "* ";
        }
        cout << endl;
    }

    return 0;
}
*/

//Problem 13
/*
int main() {
    int a;
    cout << "Enter a number: ";
    cin >> a;

    for (int i = 1; i <= a; i++) {
        for (int j = 1; j <= i; j++) {
            cout << "* ";
        }
        cout << endl;
    }
    return 0;
}
*/

//Problem 14
/*
int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    for (int i = 1; i <= num; i++) {
        for (int j = 1; j <= i; j++) {
            if (num==0) {
                cout << "The depth is " << num << endl;
            }
            else {
                //num++;
                cout << i;
            }
        }
        cout << endl;
    }
}
*/
//Problem 15

int main() {
    int deno;
    cout << "Please enter a number: ";
    cin >> deno;

    for (int i = 1; i <= deno; i++) {
        cout << "1/"<< i << " ";
    }
}