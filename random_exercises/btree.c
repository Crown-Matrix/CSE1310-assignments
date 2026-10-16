#include <stdlib.h>
#include <stdio.h>


/*
-----------------------------------------------------------------------------------------
Goals:
 - createNode(int data) [done]
 - createBST() [done]
 - insert(struct binary_search_tree* tree, int data)
 - search(struct binary_search_tree* tree, int data)
 - freeBST(struct binary_search_tree* tree)
-----------------------------------------------------------------------------------------
Rules:
 - Values smaller than a node go left.
 - Values larger than a node go right.
 - For duplicates, pick a policy: ignore them, for example. ( im choosing ignoring them )
 - An empty tree has root == NULL.
-----------------------------------------------------------------------------------------
*/


struct node {
    int data;
    struct node* left;
    struct node* right;
};


struct bst {
    struct node* root;
};


struct node* createNode(int data) {
    // allocate memory
    // insert data
    // return

    struct node* new_node = malloc(sizeof(struct node));

    new_node->left = NULL;
    new_node->right = NULL;
    new_node->data = data;
    
    return new_node;
}


struct bst* createBST(int root_data) {
    //create a node
    // if null then drop
    // create tree
    // if null then drop all
    // assign newly created node to the root property of the tree
    //return tree pointer

    struct node* root = createNode(root_data);
    
    if (root == NULL) {
        return NULL;
    }

    struct bst* new_bst = malloc(sizeof(struct bst));

    if (new_bst == NULL) {
        free(root);
        return NULL;
    };

    new_bst->root = root;

    return new_bst;

}


int insert(struct bst* tree, int insertion) { //integer represents status ; 0 = success ; 1 = duplicate(ignored) ; 2+ = other
    //transverse through the tree algorithmically

    //under the ignore duplicate policy, if the current node is equal to the insertion, we return early with status code 1

    // so the algorithm goes:
    //lower -> left
    // higher -> right
    // equal -> ignore(return)

    struct node* root = tree->root;

    if (root == NULL) {
        //skip iteration, just set root to insertion
        tree->root = createNode(insertion);
        return 0;
    }

    while (1) {
        if (root->data > insertion) {
            //left
            if (root->left == NULL) {
                root->left = createNode(insertion);
                return 0;
            } else {
                root = root->left;
            }
            
        } else if (root->data < insertion) {
            //right
            if (root->right == NULL) {
                root->right = createNode(insertion);
                return 0;
            } else {
                root = root->right;
            }
        } else {
            //equality found
            return 1;
        }
    }

}



void printTreeHelper(struct node* root, int depth) {
    if (root == NULL) {
        return;
    }

    printTreeHelper(root->right, depth + 1);

    for (int i = 0; i < depth; i++) {
        printf("    ");
    }
    printf("%d\n", root->data);

    printTreeHelper(root->left, depth + 1);
}

void printTree(struct node* root) {
    printTreeHelper(root, 0);
}



int search(struct bst* tree, int target) { //integer represents status ; 0 = found ; 1 = missing ; 2+ = other
    //transverse through the tree algorithmically

    //under the ignore duplicate policy, if the current node is equal to the insertion, we return early with status code 1

    // so the algorithm goes:
    //lower -> left
    // higher -> right
    // equal -> ignore(return)

    struct node* root = tree->root;

    if (root == NULL) {
        // nothing to search within
        return 1;
    }

    while (1) {

        

        if (root->data > target) {
            //left
            if (root->left != NULL) {
                root = root->left;
            } else {
                return 1;
            }
            
        } else if (root->data < target) {
            //right
            if (root->right != NULL) {
                root = root->right;
            } else {
                return 1;
            }
        } else {
            //equality found
            return 0;
        }
    }

}

void freeTreeRoot(struct node* root) {

    //edge case(from either initial input or recusion)
    // root = NULL
    //just return

    //recursion approach

    //call on both roots left and right

    // then free root
    
    if (root == NULL) {
        return;
    }

    freeTreeRoot(root->left);
    freeTreeRoot(root->right);

    free(root);
}


void freeBST(struct bst* tree) {

    if (tree == NULL) {
        return;
    }

    struct node* root = tree->root;

    freeTreeRoot(root);

    free(tree);
}



int countRootNodes(struct node* root) {

    //edge case(from either initial input or recusion)
    // root = NULL
    //just return 0 cuz nothing to count

    //recursion approach

    //call on both roots left and right, assigning child counts to parent count recursively
    
    if (root == NULL) {
        return 0;
    }

    return 1/*current node*/ + countRootNodes(root->left) + countRootNodes(root->right);

    
}


int countTreeNodes(struct bst* tree) {
    if (tree == NULL) return 0;
    return countRootNodes(tree->root);
}

int main(void) {
    struct bst* tree = createBST(10);

    // Test 1: Initial root
    printf("Root: %d (expected 10)\n", tree->root->data);

    // Test 2: Insert left and right
    insert(tree, 5);
    insert(tree, 15);

    printf("Left child: %d (expected 5)\n", tree->root->left->data);
    printf("Right child: %d (expected 15)\n", tree->root->right->data);

    // Test 3: Insert deeper nodes
    insert(tree, 3);
    insert(tree, 7);
    insert(tree, 12);
    insert(tree, 20);

    printf("Left-left: %d (expected 3)\n",
           tree->root->left->left->data);

    printf("Left-right: %d (expected 7)\n",
           tree->root->left->right->data);

    printf("Right-left: %d (expected 12)\n",
           tree->root->right->left->data);

    printf("Right-right: %d (expected 20)\n",
           tree->root->right->right->data);

    // Test 4: Duplicate handling
    int status = insert(tree, 5);

    printf("Duplicate status: %d (expected 1)\n", status);

    // Test 5: Count the nodes to ensure the duplicate wasn't added
    // Expected: 7 unique values: 10, 5, 15, 3, 7, 12, 20

    printTree(tree->root);

    printf("Search 10: %d (expected 0)\n", search(tree, 10));
    printf("Search 3:  %d (expected 0)\n", search(tree, 3));
    printf("Search 7:  %d (expected 0)\n", search(tree, 7));
    printf("Search 99: %d (expected 1)\n", search(tree, 99));
    printf("Search 4:  %d (expected 1)\n", search(tree, 4));


    printf("The amount of nodes in this tree is: %d\n", countTreeNodes(tree));

    freeBST(tree);

    return 0;
}


int* rootToArray(struct node* root, int tree_length /*can be null if you want the function to find for you*/) {

    if (tree_length == NULL) {
        tree_length = countRootNodes(root);
    }
    
}