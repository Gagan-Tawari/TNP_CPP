#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v={1,2,4};
    v.push_back(5);//to insert at last position
    v.push_back(6);//to pop/delete the last element
    v.pop_back();
    v.insert(v.begin(),0); //begin=index 0 ; do begin++ to increase index eg.2
    v.insert(v.begin()+3,3);
    v.erase(v.begin()+2);// to earse the index value element
    cout<<"Size= "<<v.size()<<endl;//to know the size of the vector
    cout<<"\n";
    for(int i:v){
        cout<<i<<" ";
    }
    cout<<"\n Keshavsingh Thakur is gricious.";
}