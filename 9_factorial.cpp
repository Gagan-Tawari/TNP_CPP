#include<iostream>
using namespace std;
int Recursive_call=0;
int factorial(int n){
    Recursive_call++;
    if(n==0){
        return 1;
    }
    else{
        return n*factorial(n-1);

    }
}
int main(){
    int n;
    cout<<"Enter no for factorial :";
    cin>>n;
    int a= factorial(n);
    cout<<n<<"! : "<<a;
    cout<<"\nNo of Recursive call is "<<Recursive_call;
    return 0;
}