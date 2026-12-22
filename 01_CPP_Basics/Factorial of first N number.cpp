// Factorial of first N number
#include <iostream>
using namespace std;
int main() {
    int n ,fac=1;
    cout<<"Enter your value : ";
    cin>>n;
    cout<<"Factorial of first "<<n<<" Number : ";
    for(int i = 1;i<=n;i++){
        fac=fac*i;
        cout<<fac<<" ";
    }
    
    return 0;
}
