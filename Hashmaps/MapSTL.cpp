#include<iostream>
#include<unordered_map>
using namespace std;
int main(){
    unordered_map<string, int> map;
    map.insert({"Krishna", 76});
    map["Shivesh"] = 88;
    map.insert({"Avinash", 04});

    cout << "Size: " << map.size() << endl;
    cout << map["Krishna"] << endl;
    cout << map["Avinash"] << endl;
    cout << map["Trishan"] << endl; // If the map doesn't have a key then it will add it in map and then print 0
    
    cout << "Size: " << map.size() << endl;
}