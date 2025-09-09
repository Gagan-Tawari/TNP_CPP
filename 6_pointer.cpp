#include<iostream>
using namespace std;
int main(){
    int a=10;
    int *p;
    int **p1=&p;
    p=&a;
    cout<<"Value of a="<<a<<endl;
    cout<<"Value of p="<<p<<endl;//p indicates address
    cout<<"Value of *p="<<*p<<endl;//*p indicates value stored in pointer p which is value of a
    cout<<"Value of **p1="<<**p1<<endl;//**p1 indicates value stored in pointer **p1 which is value of *p
}