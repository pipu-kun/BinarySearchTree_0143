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

        void insert(string element){
            Node* newnode = new Node(element, NULL, NULL);
            newnode->info = element;
            newnode->leftchild = NULL;
            newnode->rightchild = NULL;

            Node* parent = NULL;
            Node* current = NULL;

            search(element, parent, current);

            if (parent == NULL){
                root = newnode;
                return;
            }
            if (element < parent->info){
                parent->leftchild = newnode;
            }
            else if (element > parent->info){
                parent->rightchild = newnode;
            }
        }

        void search(string element, Node*& parent, Node *&current){
            current = root;
            parent = NULL;

            while(current != NULL && current->info != element){
                parent = current;
                if (element < current->info){
                    current = current->leftchild;
                }
                else{
                    current = current->rightchild;
                }
            }
        }

        void inorder(Node *ptr){
            if (root == NULL){
                cout << "tree is empty\n";
                return;
            }
            if (ptr != NULL){
                inorder(ptr->leftchild);
                cout << ptr->info << " ";
                inorder(ptr->rightchild);
            }
        }

        void preorder(Node *ptr){
            if (root == NULL){
                cout << "tree is empty\n";
                return;
            }
            if(ptr != NULL){
                cout << ptr->info << " ";
                preorder(ptr->leftchild);
                preorder(ptr->rightchild);
            }  
        }
};