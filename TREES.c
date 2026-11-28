#include <stdio.h>
#include <stdlib.h>

struct tree{
    struct tree *left;
    int info;
    struct tree *right;
};

struct tree *create(){
    struct tree *root = NULL, *curr, *par, *p;
    int item;
    printf("Enter item(Enter -999 to stop) : ");
    scanf("%d",&item);
    while(item != -999){
        p = (struct tree *)malloc(sizeof(struct tree));
        p->info = item;
        p->right = NULL; p->left = NULL;
        if(root == NULL){
            root = p;
        }else{
            curr = root;
            while(curr != NULL){
                par = curr;
                if(item < curr->info){
                    curr = curr->left;
                }else{
                    curr = curr->right;
                }
            }
            if(item < par->info){
                par->left = p;
            }else{
                par->right = p;
            }
        }
        scanf("%d",&item);
    }
    return root;
}

void preorder(struct tree *root) {
    if (root != NULL) {
        printf("%d ", root->info);
        preorder(root->left);
        preorder(root->right);
    }
}

void inorder(struct tree *root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->info);
        inorder(root->right);
    }
}

void postorder(struct tree *root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->info);
    }
}

int main() {

    struct tree *root = NULL;
    root = create();

    printf("\nPreorder Traversal: ");
    preorder(root);

    printf("\nInorder Traversal: ");
    inorder(root);

    printf("\nPostorder Traversal: ");
    postorder(root);

    return 0;
}
