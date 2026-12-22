/* map insertion time = O(log n) 
map access time = O(log n) 
key in map can have any data type */

#include <bits/stdc++.h>
using namespace std;

void print(map<int,string> &m){
    cout<<"Size of map = "<<m.size()<<endl;
    for(auto &p : m){
        cout<<p.first<<" "<<p.second<<endl;
    }
}

int main(){
    map<int,string>m;
    m[1] = "abc";
    m[3] = "Ayush";
    m[2] = "Anand";
    m[5] = "Dhruv Gupta";
    m[4] = "Ankit";
    m.insert({0,"Rohit"});
    m[6];
    m.insert({8,"Harsh"});
    print(m);
    cout<<m[3]<<endl;
    cout<<m[-1]<<endl;
    m[-1]="minus1";
    cout<<m[-1]<<endl;

    if(m.find(4) != m.end()){
        cout<<"Found"<<endl;
    }
    else{
        cout<<"Not Found"<<endl;
    }
    m.erase(2);
    cout<<"After erasing 2"<<endl;
    print(m);
}