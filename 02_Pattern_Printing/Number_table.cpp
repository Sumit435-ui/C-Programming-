//Q- Take n input and Print an n x n multiplication grid where each cell is (row * column) 

#include <iostream>
using namespace std;
int main() {
    int n;
    cout<<"Enter number : "<<endl;
    cin>>n;
    for(int i=1 ; i<=n; i++){
        for(int j=1; j<=n; j++){
            cout<<j*i<<" ";
        }
        cout<<endl;
    }
    return 0;
}
