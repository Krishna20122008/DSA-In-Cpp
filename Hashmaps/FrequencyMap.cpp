#include<iostream>
#include<unordered_map>
#include<vector>
using namespace std;
int main(){
    vector<int> arr = {4, 5, 6, 7, 3, 1, 3, 8, 7, 4, 5, 4};
    unordered_map<int, int> map;

    for(int ele : arr){
        if(map.contains(ele) == 0) map[ele] = 1;
        else map[ele] = map[ele] + 1;
    }
    for(pair<int, int> p : map) cout << p.first << " " << p.second << endl; 
}