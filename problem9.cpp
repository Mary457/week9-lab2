#include <iostream>
using namespace std;

int maxDigit(int n) {
    if (n==0) return 0;
    int digit=n%10;
    int maxAll=maxDigit(n/10);

    if (digit>maxAll) return digit;
    else return maxAll;
}
int main() {
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    cout<<maxDigit(n);
    return 0;
}