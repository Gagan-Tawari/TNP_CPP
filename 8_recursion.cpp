#include<iostream>
using namespace std;
void printName(int n){
    if(n==1){
        cout<<n<<endl;
        return;
    }
    cout<<n<<" ";
    printName(n-1);
}
int main(){
    printName(10);
    return 0;
}