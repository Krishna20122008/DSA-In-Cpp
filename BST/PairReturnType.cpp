#include<iostream>
#include<cmath>
#include<algorithm>
using namespace std;
class Node{
public:
    int val;
    Node* left;
    Node* right;
    Node(int val){
        this->val = val;
        left = right = NULL;
    }
};

class Data{ // Data: Size, Sum
public: 
    int size;
    int sum;
    Data(int size, int sum){
        this->size = size;
        this->sum = sum;
    }
};
class Penta{
public:
    int size;
    int sum;
    int mx;
    int mn;
    int level;
};

Data sizeSum(Node* root){
    if(root==NULL) return {0,0};
    Data left = sizeSum(root->left);
    Data right = sizeSum(root->right);

    int size = 1 + left.size + right.size;
    int sum = root->val + left.sum + right.sum;
    return {size, sum};
}

Penta SizeSumMaxMinLevel(Node* root){
    if(root==NULL) return {0, 0, INT_MIN, INT_MAX, 0};
    Penta left = SizeSumMaxMinLevel(root->left);
    Penta right = SizeSumMaxMinLevel(root->right);
    int size = 1 + left.size + right.size;
    int sum = root->val + left.sum + right.sum;
    int mx = max(root->val, max(left.mx, right.mx));
    int mn = min(root->val, min(left.mn, right.mn));
    int level = 1 + max(left.level, right.level);
    return {size, sum, mx, mn, level};
}

void printTree(Node* root){
    if(root==NULL) return;
    cout << root->val << " ";
    printTree(root->left);
    printTree(root->right);
}
int size(Node* root){
    if(root==NULL) return 0;
    return 1 + size(root->left) + size(root->right);
}
int sumValues(Node* root){
    if(root==NULL) return 0;
    return root->val + sumValues(root->left) + sumValues(root->right);
}
int productValues(Node* root){
    if(root==NULL) return 1;
    return root->val * productValues(root->left) * productValues(root->right);
}
int maxVal(Node* root){
    if(root==NULL) return INT_MIN;
    int leftMax = maxVal(root->left);
    int rightMax = maxVal(root->right);
    return max(root->val, max(leftMax, rightMax));
}
int minVal(Node* root){
    if(root==NULL) return INT_MAX;
    int leftMin = (minVal(root->left));
    int rightMin = minVal(root->right);
    return min(root->val, min(leftMin, rightMin));
}
int levels(Node* root){
    if(root==NULL) return 0;
    return 1 + max(levels(root->left), levels(root->right));
}

int main(){
    Node* a = new Node(1);
    Node* b = new Node(2);
    Node* c = new Node(3);
    Node* d = new Node(4);
    Node* e = new Node(5);
    Node* f = new Node(6);
    Node* g = new Node(7);
    Node* h = new Node(8);

    a->left = b; a->right = c;
    b->left = d; b->right = e;
    c->left = NULL; c->right = f; // There's no need to write c->next = NULL as in the constructor, there is default value of NULL in left and right
    e->left = g; e->right = h;

    cout << size(a) << endl;
    cout << sumValues(a) << endl;
}