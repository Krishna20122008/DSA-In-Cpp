#include<iostream>
#include<unordered_set>
using namespace std;
int main(){
    unordered_set<int> set;
    set.insert(10);
    set.insert(30);
    set.insert(40);
    set.insert(20);
    cout << set.size() << endl;
    cout << (set.find(40) != set.end()) << endl; // Means that 40 is present in hashset
    set.erase(40);
    cout << set.size() << endl;
    cout << (set.find(40) != set.end()) << endl; // Means that 40 is not present in hashset
}