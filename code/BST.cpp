//  <TODO Filename>
//      <TODO: Describe the data structure here >
//
//  Author: <TODO: place your name here>
//  CU ID: <TODO: place your CU ID here (4 letters - 4 digits)>
//  GitHub Username: <TODO: place your GitHub user name here>
//  Hours to complete lab: <TODO: place the number of hours needed to complete
//  lab, do not count time reading or watching videos>
//

#include "BST.h"

// constructor, initialize class variables and pointers here if need.
BST::BST() {
  // Your code here
}

// deconstructor,
BST::~BST() {}

bst_node* BST::InitNode(int data) {
  // Your code here
  bst_node* ret;
  return ret;
}

void BST::Insert(bst_node* new_node) {
  // Your code here
}

void BST::InsertData(int data) {
  // Your code here
}

void BST::Remove(int data) {
  // Your code here
}

bool BST::Contains(bst_node* subt, int data) {
  // Your code here
  return false;
}

bst_node* BST::GetNode(bst_node* subt, int data) {
  // Your code here
  return NULL;
}

int BST::Size(bst_node* subt) {
  // Your code here
  return 0;
}

void BST::ToVector(bst_node* subt, vector<int>& vec) {
  // Your code here
  // eventually fill in vec ex. vec[0] = 1;
}

// This function is implemented for you
// Returns the root pointer
bst_node* BST::GetRoot() { return root_ptr_; }

// This function is implemented for you
// sets a given pointer as the top pointer
void BST::SetRoot(bst_node* root_ptr) { root_ptr_ = root_ptr; }
