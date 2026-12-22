
#include <iostream>
using namespace std;
int main() {
    int n , a=1;
    cout<<"Enter your number : ";
    cin>>n;
   for(int j=1;j<=n;j++){
    for(int i = 1;i<=j;i++){
        cout<<a<<" "; 
       a++;
    }
       cout<<endl;
   }
    return 0;
}
