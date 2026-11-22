#ifndef CSCI415_LAB6_AVL_DELETE_HPP
#define CSCI415_LAB6_AVL_DELETE_HPP
#include "../problem2/AVL.hpp"
#include <stdexcept>

// Supplied: return the leftmost node, or nullptr for an empty subtree.
inline AvlNode* minimumNode(AvlNode* node) {
    while (node != nullptr && node->left != nullptr) {
        node = node->left;
    }
    return node;
}

// Delete key from an AVL tree; missing keys leave the tree unchanged.
// For two children, copy the inorder successor's key, then recursively erase
// that successor in the right subtree. Use the supplied minimumNode helper.
// Free exactly the removed node; update heights and repair ancestors as needed.
inline AvlNode* avlErase(AvlNode* root, int key) {
    //(void)root; (void)key;
    // TODO Q3: ordinary BST deletion followed by AVL maintenance.
    // Return the replacement child directly in the zero/one-child case.
    // After recursive child changes: updateHeight(root), then rebalance(root).
    
    if(root == nullptr)
    {
        return nullptr;
    }
    //search left
    if(key < root->key)
    {
        root-> left = avlErase(root->left, key);
    }
    //search right
    else if(key > root->key)
    {
        root->right = avlErase(root->right, key);
    }
    else//if we found node
    {
        if(root->left == nullptr)
        {
            AvlNode* temp = root->right;
            delete root;
            return temp;
        }
        else if(root->right == nullptr)
        {
            AvlNode* temp = root->left;
            delete root;
            return temp;
        }
        //2 child, copy and thendelete
        AvlNode* temp = minimumNode(root->right);
        root->key = temp->key;//copy
        root->right = avlErase(root->right, temp->key);
    }
    updateHeight(root);
    return rebalance(root);

    //throw std::logic_error("TODO Q3: avlErase");
}
#endif
