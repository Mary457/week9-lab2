#include <iostream>
using namespace std;

int count_digits(int num) {
    if (num == 0)
        return 0;

    return 1+count_digits(num/10);
}
int main() {
    int num;
    cout<<"enter a number:";
    cin>>num;

    if (num==0)
        cout<<"number of digits : 1 "<<endl;
    else
        cout<<"number of digits : "<<count_digits(num)<<endl;
    return 0;
}