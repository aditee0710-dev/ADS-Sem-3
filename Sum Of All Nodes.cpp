#include<iostream>
using namespace std;

class Tree{
    public:
    int data;
    Tree *left;
    Tree* right;
    Tree(int val){
        data = val;
        left = nullptr;
        right = nullptr;
    }
};
int sum_of_node(Tree* root){
    if(root==nullptr){
        return 0;
    }
    return root->data + sum_of_node(root->left) +  sum_of_node(root->right);
    
}

int main(){
    Tree* root = new Tree(10);
    root->left= new Tree(6);
    root->right = new Tree(20);
    root->left->left = new Tree(5);
    root->left->right = new Tree(9);
    cout<<sum_of_node(root);
    cout<<"Aditi Tiwari"<<" "<<"Roll No- 2500320100075"<<endl;

}