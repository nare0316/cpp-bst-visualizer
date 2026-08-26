#include <iostream>

struct Node {
    int val;
    Node *left;
    Node *right;

    Node(int val = 0, struct Node *left = nullptr, struct Node *right = nullptr) : val(val), left(left), right(right) {

    }      
};

class BST {
    public:
        Node * root;
    public:

        BST() : root(nullptr) {}

        void insert(int value) {
            if (root == nullptr) {
                root = new Node(value);
                return;
            }
            insert_helper(root, value);
        }

        void remove(int value) {
            root = remove_helper(root, value);
        }

        bool contains(int value) const {
            Node * tmp = root;
            while (tmp) {
                if (value < tmp->val) {
                    tmp = tmp->left;
                } else if (value > tmp->val) {
                    tmp = tmp->right;
                } else {
                    return true;
                }
            }
            return false;
        }

        void inorder() const {
            inorder_helper(root);
            std::cout << "\n";

        }

        void preorder() const {
            preorder_helper(root);
            std::cout << "\n";
        }

        void postorder() const {
            postorder_helper(root);
            std::cout << "\n";
        }

        int min() const {
            return getMin(this->root)->val;
        }

        int max() const {
            return getMax(this->root)->val;
        }

        int height() const {
            return height_helper(root);
        }


    private:
        Node * insert_helper(Node * root, int val) {
            if (!root) {
                return new Node(val);
            }
            if (val <= root->val) {
                root->left = insert_helper(root->left, val);
            } else {
                root->right = insert_helper(root->right, val);
            }
            return root;
        }      

        Node * remove_helper(Node * root, int val) {
            if (!root) {
                return root;
            }
            if (val < root->val) {
                root->left = remove_helper(root->left, val);
                return root;
            } else if (val > root->val) {
                root->right = remove_helper(root->right, val);
                return root;
            }

            if (!root->left) {
                Node * tmp = root->right;
                delete root;
                return tmp;
            }
            if (!root->right) {
                Node * tmp = root->left;
                delete root;
                return tmp;
            }
            Node * min_node = getMin(root->right);
            root->val = min_node->val;
            root->right = remove_helper(root->right, min_node->val);

            return root;
        }

        Node *getMin(Node * sub_root) const {
            while (sub_root && sub_root->left) {
                sub_root = sub_root->left;
            }
            return sub_root;
        }

        Node *getMax(Node * sub_root) const {
            while (sub_root && sub_root->right) {
                sub_root = sub_root->right;
            }
            return sub_root;
        }

        void inorder_helper(Node * root) const {
            if (!root) {
                return;
            }
            inorder_helper(root->left);
            std::cout << root->val << " ";
            inorder_helper(root->right);
        }

        void preorder_helper(Node * root) const {
            if (!root) {
                return;
            }
            std::cout << root->val << " ";
            preorder_helper(root->left);
            preorder_helper(root->right);
        }

        void postorder_helper(Node * root) const {
            if (!root) {
                return;
            }
            postorder_helper(root->left);
            postorder_helper(root->right);
            std::cout << root->val << " ";
        }

        int height_helper(Node * root) const {
            if (!root) {
                return -1;
            }
            int l = height_helper(root->left);
            int r = height_helper(root->right);

            return std::max(l, r) + 1;
        }
};