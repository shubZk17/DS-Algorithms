#include<bits/stdc++.h>
using namespace std;
class TreeNode{
    public:
    int data;
    TreeNode* left;
    TreeNode* right;

    TreeNode (int value){
        data = value;
        left = nullptr;
        right = nullptr;
    }
};

// recursive pre order solution

void inorder(TreeNode* root) {
    if (root == nullptr)
        return;

    
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

// iterative approch of the pre order solution 
void inorder2(TreeNode* root){
    stack<TreeNode*> st;
    TreeNode* temp = root;

    while(true){

        if(temp != nullptr){
            st.push(temp);
            temp = temp->left;
        }
        else{
            if(st.empty()) break;
            temp = st.top();
            st.pop();
            cout<<temp->data<< " ";
            temp = temp-> right;

        }
    }
}

int main(){

     TreeNode* root = new TreeNode(50);

    // Level 1
    root->left = new TreeNode(30);
    root->right = new TreeNode(70);

    // Level 2
    root->left->left = new TreeNode(20);
    root->left->right = new TreeNode(40);

    root->right->left = new TreeNode(60);
    root->right->right = new TreeNode(80);

    // Level 3
    root->left->left->left = new TreeNode(10);
    root->left->left->right = new TreeNode(25);

    root->right->left->right = new TreeNode(65);

    root->right->right->left = new TreeNode(75);
   

    inorder2(root);


return 0;

}