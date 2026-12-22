//Q- Take N as input and print odd number triangle in which i row contain first i odd number


#include <iostream>
using namespace std;
int main() {
    int n ;
    cout<<"Enter your number : ";
    cin>>n;
   for(int i=1;i<=n;i++){
    for(int j = 1;j<=i;j++){
        cout<<2*j-1<<" "; 
     
    }
       cout<<endl;
   }
    return 0;
}
