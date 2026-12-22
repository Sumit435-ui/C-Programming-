Q- Take n as input and print Inverse Triangle of star row one have n Star and Each next
1 star is reduce

#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"Enter number of row : "<<endl;
    cin>>n;
    for(int i=1 ; i<=n; i++){
        for(int j=1; j<=n+1-i; j++){
            cout<<"*"<<" ";
        }
        cout<<endl;
    }
    return 0;
}
