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

        void postorder(Node *ptr){
            if (root == NULL){
                cout << "tree is empty\n";
                return;
            }
            if(ptr != NULL){
                postorder(ptr->leftchild);
                postorder(ptr->rightchild);
                cout << ptr->info << " ";
            }  
        }
};

int main(){
    BinaryTree t;

    while(true){
        cout << " - - - MENU - - -\n";
        cout << "1. Insert\n";
        cout << "2. Inorder\n";
        cout << "3. Preorder\n";
        cout << "4. Postorder\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        char ch;
        cin >> ch;
        switch(ch){
            case '1':{
                cout << "Enter a word: ";
                string word;
                cin >> word;
                t.insert(word);
                break;
            }
            case '2':{
                t.inorder(t.root);
                break;
            }
            case '3':{
                t.preorder(t.root);
                break;
            }
            case '4':{
                t.postorder(t.root);
                break;
            }
            case '5':
                return 0;
        }
    }
}