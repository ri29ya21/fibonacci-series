#include<iostream>
using namespace std;
//recursive function to calculate fibonacci number
int fib(int n){
    if (n == 0) 
      return 0;
    else if (n == 1)
      return 1;
    else 
      return fib(n-1)+fib(n-2);
}
int main(){
    int n;
    cout<<"enter number of terms: ";
    cin>>n;
    cout<<"fibonacci series up to "<< n << " terms: "<< endl;
    for(int i=0; i<n; i++){
        cout<<fib(i)<<" ";
    }
    return 0;
}