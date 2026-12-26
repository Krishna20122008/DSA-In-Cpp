#include<iostream>
#include<queue>
using namespace std;
int main(){
    priority_queue<int> pq; // MaxHeap
    pq.push(5);
    cout << pq.top() << endl;
    pq.push(3);
    cout << pq.top() << endl;
    pq.push(8);
    cout << pq.top() << endl;
    pq.push(7);
    cout << pq.top() << endl;
    pq.pop();
    cout << pq.top() << endl;

    priority_queue<int, vector<int>, greater<int>> pq1;  // MinHeap
}