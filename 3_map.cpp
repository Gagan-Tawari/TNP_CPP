#include<iostream>
#include<map>
using namespace std;
int main(){
    map<int,string> m;
    m[1]="One";
    m[2]="Two";
    m[3]="Three";
    for(auto i:m){
        cout<<i.first<<"="<<i.second<<endl;
    }
    for(auto i:m){
        cout<<i.second<<"="<<i.first<<endl;
    }
}