#include<iostream>
#include<unordered_map>
using namespace std;
int main(){
    unordered_map<string, int> map;
    map.insert({"Krishna", 76});
    map.insert({"Krishna", 78}); // This will be discarded

    cout << map["Krishna"] << endl;

    map["Avinash"] = 4;
    map["Avinash"] = 10; // This will be updated

    cout << map["Avinash"] << endl;
}