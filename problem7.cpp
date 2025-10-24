#include <iostream>
using namespace std;

int fibonacci(int n) {
    if (n<=1) {
        return n;
    }else {
        return fibonacci(n-1)+fibonacci(n-2);
    }
}
int main() {
    int n_term;
    cout<<"Enter n : ";
    cin>>n_term;
    for (int i=0; i<=n_term; i++) {
        cout<<fibonacci(i)<<" ";
    }
    return 0;
}