#include<stdio.h>
#include<stdlib.h>
struct AVL
{
    int key;
    struct AVL *left;
    struct AVL *right;
    struct AVL *parent;
    int height;
};
struct AVL *root=NULL;

int max(int a,int b)
{
    return (a>b)? a:b;
}
int getHeight(struct AVL *root)
{
    if(root==NULL)
    {
        return 0;
    }
    return root->height;
}

struct AVL *CreateNode (int key)
{
  struct AVL *node=(struct AVL *)malloc(sizeof(struct AVL));
  node->key=key;
  node->right=NULL;
  node->left=NULL;
  node->parent=NULL;
  node->height=1;
  return node;
}
int balanceHeight(struct AVL *root)
{
    if(root==NULL)
    {
        return 0;
    }
    return getHeight(root->left)-getHeight(root->right);
}

struct AVL *LeftRotate(struct AVL *x)
{
struct AVL* y=x->right;
struct AVL *t2=y->left;

y->left=x;
x->right=t2;

y->height=max(getHeight(y->right),getHeight(y->left))+1;
x->height=max(getHeight(x->right),getHeight(x->left))+1;
return y;
}
struct AVL *RightRotate(struct AVL *y)
{
    struct AVL *x=y->left;
    struct AVL *t2=x->right;
 
    x->right=y;
    y->left=t2;

    y->height=max(getHeight(y->right),getHeight(y->left))+1;
    x->height=max(getHeight(x->right),getHeight(x->left))+1;
    return x;
}

struct AVL *insert(struct AVL *root,int key)
{
    if(root==NULL)
    {
        return CreateNode(key);
    }
    if(key<root->key)
    {
        root->left=insert(root->left,key);
        root->left->parent = root;
    }
    else if(key>root->key)
    {
        root->right=insert(root->right,key);
        root->right->parent = root;
    }


    root->height=1+max(getHeight(root->left),getHeight(root->right));
    int bf=balanceHeight(root);
    //left left case
    if(bf>1 && key<root->left->key)
    {
        return RightRotate(root);
    }
    //right right case
      if(bf<-1 && key>root->right->key)
    {
        return LeftRotate(root);
    }
    //left right case
    if(bf>1 && key>root->left->key)
    {
        root->left=LeftRotate(root->left);
        return RightRotate(root);
    }
    //right left case
    if(bf<-1 && key<root->right->key)
    {
        root->right=RightRotate(root->right);
        return LeftRotate(root);
    }
    return root;
}
void inorder(struct AVL *root)
{
  if (root == NULL)
    return;
  inorder(root->left);
  printf("%d ", root->key);
  inorder(root->right);
}
void postorder(struct AVL *root)
{
  if (root == NULL)
    return;
  postorder(root->left);
  postorder(root->right);
  printf("%d ", root->key);
}
void preorder(struct AVL *root)
{
  if (root == NULL)
    return;
  printf("%d ", root->key);
  preorder(root->left);
  preorder(root->right);
}

int main()
{
    struct AVL *root = NULL;
    int arr[100],i,n;
    printf("Enter the number of elements: ");
    scanf("%d",&n);
    printf("Enter the %d elements: ",n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n;i++)
    {
        root=insert(root,arr[i]);
    }
    printf("Inorder traversal of AVL tree: ");
    inorder(root);
    printf("\n");
    printf("Postorder traversal of AVL tree: ");
    postorder(root);
    printf("\n");
    printf("Preorder traversal of AVL tree: ");
    preorder(root);
    printf("\n");
    return 0;

}