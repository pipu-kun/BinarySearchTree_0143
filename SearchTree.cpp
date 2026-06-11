#include <iostream>
#include <string>
using namespace std;

class Node{
    public:
        string info;
        Node* leftchild;
        Node* rightchild;

        Node(string i, Node* left, Node* right){
            info = i;
            leftchild = left;
            rightchild = right;
        }
};

class BinaryTree{
    public:
        Node* root;

        BinaryTree(){
            root = NULL;
        }

        void insert(){}
};