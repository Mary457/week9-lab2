#include <iostream>
using namespace std;

int calculated_sum(int n) {
    if (n == 0)
        return 0;

    if (n%2==0)
        return n + calculated_sum(n-1);

    else
        return calculated_sum(n-1);
}

int main() {
    int n;
    cout<<"Enter a number : ";
    cin>>n;
    cout<<"The sum of the digits is "<<calculated_sum(n)<<endl;
    return 0;
}