#include<iostream>
#include<unordered_map>
using namespace std;
int main(){
    unordered_map<string, int> map;
    map.insert({"Krishna", 76});
    map["Shivesh"] = 88;
    map.insert({"Avinash", 04});

    for(pair<string, int> p : map){
        cout << p.first << " " << p.second << endl;
    }
}