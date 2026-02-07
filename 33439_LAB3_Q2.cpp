#include <iostream>
using namespace std;
class Student {
private :
double scores[5];
public :
void input() {
for (int i=0 ; i<5 ; i++) {
    cout << "Enter Marks For Subject " << i+1 << " : ";
    cin >> scores[i];
    }
}
double calculateTotalScore() {
    double total = 0.0;
    for (int i=0 ; i<5 ; i++) {
        total += scores[i];
        }       
    return total;
    }
};
int main () {
    Student Ali;
    cout << "Enter Ali's marks : " <<endl;
    Ali.input();
    double aliTotal = Ali.calculateTotalScore();
    cout << "How many total students are there in class? (including Ali) ";
    int std_cnt;
    cin >> std_cnt;
    Student *classmates = new Student[std_cnt-1];
    int higherScoreCount = 0;
    for (int i=0 ; i<std_cnt-1 ; i++) {
        cout << "Enter Classmate " << i+1 <<" marks : ";
        classmates[i].input();
        double classmateTotal = classmates[i].calculateTotalScore();
        if (classmateTotal > aliTotal) higherScoreCount++;
    }
    cout << higherScoreCount << " students got higher marks than Ali.";
    delete[] classmates;
    return 0;
}