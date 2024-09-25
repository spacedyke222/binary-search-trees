/* Note: refer to the header file (BST.h) for documentation of each method. */

#include "BST.h"

BST::BST() {
  // Here is one way to implement the constructor. Keep or change it, up to you.
  root = new bst_node*;
  *root = NULL;
}

BST::~BST() {}

bst_node* BST::init_node(int data) { 
  bst_node* new_node = new bst_node;        //Creates new node;
  new_node->data = data;                    //Assigns data to new node;

  new_node->left = nullptr;
  new_node->right = nullptr;                //Initializes null children;
}

void BST::insert(bst_node* new_node) {
  if (*root == NULL){                            //node inserted into empty tree will become tree's root.
    *root = new_node;
  }
  else{
    currnode = *root;           
    while (currnode != NULL){             
      if (new_node->data < currnode->data){      // if the new node is less than what the cursor is pointing to, point to left if empty.
        if (currnode->left == NULL){
          currnode->left = new_node;
          return; 
        }
        else{
          currnode = currnode->left;
        }
      }
      else {
        if (currnode->right == NULL){
          currnode->right = new_node;
          return;
        }
        else{
          currnode = currnode->right;
        }
       }
      }
    }
  }

void BST::insert_data(int data) {                   //creates a new node with given data and uses insert above to add it to BST.
  insert(init_node(data));                          // proud of this one :)
}

void BST::remove(int data){
  bst_node* parent = nullptr;
  bst_node* node = *root;                          // Pointing the cursor at the root first.


 // First we must find the node that is to be removed using the data given;
  
  while (node != NULL && node->data != data){
    parent = node;                                // Because first node is not the data we are looking for it is new parent;
    if (data < node->data){
      node = node->left;                  // We search left because data is lower.
    }
    else{
      node = node->right;                 // We search right because data is higher.
    }
    }
  if (node == NULL){                              // Node isn't found;
    return;
  }

 // Case 1: Internal node with 2 children
  if (node->right != NULL && node->left != NULL){
    bst_node* succ_parent = node;                 // Establish node as parent and the successor;
    bst_node* succ_node = node->right;

    while(succ_node->left != NULL){               // Moves pointers around. Successor now points to left value as the parent.
      succ_parent = succ_node;
      succ_node = succ_node->left;
    }

    node->data = succ_node->data;                 // Must copy successor data to current node;

    node = succ_node;
    parent = succ_parent;
 }


 // Case 2: Root node (with 1 or 0 children)

  bst_node* child;           // Declare child pointer;

  if (node->left != NULL){
    child = node->left;
   }
  else{
    child = node->right;
  }
  if (parent == NULL){
    *root = child;
    }

  if (node = parent->left){
    parent->left = child;
  }
  if (node = parent->right){
    parent->right = child;
}

 

delete node;
}



bool BST::contains(bst_node* subt, int data) {
  if (subt == NULL){
    return false;         // Base case!
  }

  if (subt != NULL) {
      if (data == subt->data){
         return true;          // data was found in root.
      }
      else if (data < subt->data){
        return contains(subt->left, data);    // Recursion with the left side;
      }
      else if (data > subt->data){
        return contains(subt->right, data);   //recursion to the right;
      }
  return false;       // Data not found in BST.

}
}

bst_node* BST::get_node(bst_node* subt, int data) {
  if (subt == NULL){
    return NULL;         // Base case!
  }

  else {
      if (data == subt->data){
         return subt;          // data was found in root.
      }
      else if (data < subt->data){
        return get_node(subt->left, data);    // Recursion with the left side;
      }
      else if (data > subt->data){
        return get_node(subt->right, data);   //recursion to the right;
      }
  return NULL;       // Data not found in BST.

}
}

int BST::size(bst_node* subt) {     

  if (subt == NULL){
    return 0;       // Base Case!
  }
  return 1 + size(subt->left) + size(subt->right);        // Accounts for the 1 root. Then recurses throught the left and right children.
}


void BST::to_vector(bst_node* subt, vector<int>& vec) {
  if (subt == NULL){
    return;           // Base case: empty tree.
  }
  else{
    to_vector(subt->left, vec);       //must visit left subtree first to stay in order.
    vec.push_back(subt->data);
    to_vector(subt->right, vec);
  }
}

bst_node* BST::get_root() {
  // This function is implemented for you
  if (*root == NULL)
    return NULL;
  return *root;
}

void BST::set_root(bst_node** new_root) {
  // This function is implemented for you
  root = new_root;
}
