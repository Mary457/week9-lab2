#include <iostream>
using namespace std;

int binary_representation ( int n) {
    if (n==0)
        return 0;

    binary_representation ( n/2 );
    cout<<n%2;
}
int main() {
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    if (n==0)
        cout<<0;
    else
        binary_representation ( n );
    return 0;
}


