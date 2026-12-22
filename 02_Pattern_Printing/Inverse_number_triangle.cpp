//Q- Take NS input and print inverse triangle of number Row one contain one to N numbers and After each next row one number is reduce


#include <iostream>
using namespace std;
int main() {
    int n ;
    cout<<"Enter your number : ";
    cin>>n;
   for(int j=1;j<=n;j++){
    for(int i = 1;i<=n+1-j;i++){
        cout<<i<<" "; 
       
    }
       cout<<endl;
   }
    return 0;
}
