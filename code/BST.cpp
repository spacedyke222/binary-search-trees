/* Note: refer to the header file (BST.h) for documentation of each method. */

#include "BST.h"

BST::BST() {
  // Your code here
}

BST::~BST() {}

bst_node* BST::init_node(int data) {
  // Your code here
  bst_node* ret;
  return ret;
}

void BST::insert(bst_node* new_node) {
  // Your code here
}

void BST::insert_data(int data) {
  // Your code here
}

void BST::remove(int data) {
  // Your code here
}

bool BST::contains(bst_node* subt, int data) {
  // Your code here
  return false;
}

bst_node* BST::get_node(bst_node* subt, int data) {
  // Your code here
  return NULL;
}

int BST::size(bst_node* subt) {
  // Your code here
  return 0;
}

void BST::to_vector(bst_node* subt, vector<int>& vec) {
  // Your code here
}

bst_node* BST::get_root() {
  // This function is implemented for you
  return root_ptr_;
}

void BST::set_root(bst_node* root_ptr) {
  // This function is implemented for you
  root_ptr_ = root_ptr;
}
