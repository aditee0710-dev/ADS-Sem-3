
#include <iostream>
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
void level_order_traverse(Tree* root){
    if(root==nullptr){
        return;
    }
    queue<Tree*> q;
    q.push(root);
    while(!q.empty()){
        Tree* temp = q.front();
        cout<<temp->data<<"\t";
        q.pop();
        if(temp->left){
            q.push(temp->left);
        }
        if(temp->right){
           q.push( temp->right);
        }
    }

}
int main(){
    Tree* root = new Tree(10);
    root->left= new Tree(6);
    root->right = new Tree(20);
    root->left->left = new Tree(5);
    root->left->right = new Tree(9);
     root->right->left = new Tree(15);
    root->right->right = new Tree(25);
    level_order_traverse(root);
    cout<<"Aditi Tiwari"<<" "<<"Roll No- 2500320100075"<<endl;

}