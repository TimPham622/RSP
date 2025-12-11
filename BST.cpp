    #include <iostream>

    struct TreeNode {
        int key;
        TreeNode* left;
        TreeNode* right;

        TreeNode(int k) : key(k), left(nullptr), right(nullptr) {}

    };

    class BinaryTree{
        private:
        TreeNode* root;

        TreeNode* insert(TreeNode* node, int key) {
            if (!node) return new TreeNode(key);
            if (key < node-> key) {
                node -> left = insert(node->left, key);
            }
            else if (key > node->key) {
                node -> right = insert(node->right, key);
            }
            return node;
        }

        bool search(TreeNode* node, int key) {
            if (!node) return false;
            if (key == node->key) return true;
            if (key < node-> key) return search(node->left, key);
            else return search(node->right, key);
        }

        void inorder(TreeNode* node) {
            if (!node) return;
            inorder(node-> left);
            std::cout << node->key;
            inorder(node->right);
        }

        void destroy(TreeNode* node) {
            if (!node) return;
            destroy(node->left);
            destroy(node->right);
            delete node;
        }

        public:
        BinaryTree() : root(nullptr) {}

        void insert(int key) {
            root = insert(root, key);
        }

        void contains(int key){
            search(root, key);
        }

        void print_inorder() {
            inorder(root);
        }

        ~BinaryTree() {
            destroy(root);
        }

    };