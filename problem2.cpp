#include <iostream>
#include <iomanip>
using namespace std;

int main () {
int num_students;
    cout<<"Enter number of students: ";
    cin>>num_students;
if (num_students < 1 || num_students > 100) {
    cout<<"Invalid input!"<<endl;
    return 0;
}

    int grades_students;
    int sum =0 ;

    for (int i = 0; i < num_students; i++) {
        cout<<"enter grade for students " << i+1 <<"(1 to 100): "<<endl;
        cin>>grades_students;

        if (grades_students < 1 || grades_students > 100) {
            cout<<"Invalid input!"<<endl;
            i--;
            continue;
        }
        sum += grades_students;
    }
    double average = 1.0*sum / num_students;
    cout<<fixed<<setprecision(2);
    cout<<"Average: "<<average<<endl;

    return 0;
}