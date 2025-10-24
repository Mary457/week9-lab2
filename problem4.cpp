#include <iostream>
using namespace std;

int reversedNumber(int num, int reversed =0) {
    if (num == 0)
        return reversed;
    int digit=num%10;
    reversed = reversed*10+digit;
    return reversedNumber(num/10, reversed);
}
int main () {
    int num;
    cout<<"Enter a number:"<<endl;
    cin>>num;

    cout<<"reversed number is:"<<reversedNumber(num)<<endl;
    return 0;
}