#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
struct BinaryTree
{
  int data;
  struct BinaryTree *left;
  struct BinaryTree *right;
  struct BinaryTree *parent;
};
struct BinaryTree *root = NULL;
struct BinaryTree *CreateNode(int data)
{
  struct BinaryTree *node = (struct BinaryTree *)malloc(sizeof(struct BinaryTree));
  node->data = data;
  node->left = NULL;
  node->right = NULL;
  node->parent = NULL;
  return node;
}
void preorder(struct BinaryTree *root)
{
  if (root == NULL)
    return;
  printf("%d ", root->data);
  preorder(root->left);
  preorder(root->right);
}
void postorder(struct BinaryTree *root)
{
  if (root == NULL)
    return;
  postorder(root->left);
  postorder(root->right);
  printf("%d ", root->data);
}
void inorder(struct BinaryTree *root)
{
  if (root == NULL)
    return;
  inorder(root->left);
  printf("%d ", root->data);
  inorder(root->right);
}
struct BinaryTree *Insert(struct BinaryTree *root, int data)
{
  if (root == NULL)
    return CreateNode(data);
  if (data < root->data)
  {
    root->left = Insert(root->left, data);
    root->left->parent = root;
  }
  else if (data > root->data)
  {
    root->right = Insert(root->right, data);
    root->right->parent = root;
  }
  else if (data == root->data)
  {
    printf("Duplicate value not allowed\n");
    return root;
  }

  return root;
}
struct BinaryTree *Search(struct BinaryTree *root, int data)
{
  if (root == NULL || root->data == data)
    return root;
  if (data < root->data)
  {
    return Search(root->left, data);
  }
  else
  {
    return Search(root->right, data);
  }
}
struct BinaryTree *FindMin(struct BinaryTree *root)
{
  if (root == NULL)
    return NULL;
  while (root->left != NULL)
  {
    root = root->left;
  }
  return root;
}
struct BinaryTree *FindMax(struct BinaryTree *root)
{
  
  if (root == NULL)
    return NULL;
  while (root->right != NULL)
  {
    root = root->right;
  }
  return root;
}
struct BinaryTree *deleteNode(struct BinaryTree *root, int data)
{
  struct BinaryTree *temp;
  if(root == NULL) return NULL;

  if (data<root->data)
  {
    root->left=deleteNode(root->left,data);
    if(root->left!=NULL)
    root->left->parent=root;
  }
  else if(data>root->data)
  {
    root->right=deleteNode(root->right,data);
    if(root->right!=NULL)
    root->right->parent=root;
  }
  else
  {
    //Node to be deleted found
    if (root->left==NULL){
      temp=root->right;
      if (temp!=NULL)
      {
        temp->parent=root->parent;
      }
      free(root);
      return temp;
    }
    else if(root->right==NULL)
    {
      temp=root->left;
      if(temp!=NULL)
      {
        temp->parent=root->parent;
      }
      free(root);
      return temp;
    }
    else{
    //node has two children
    temp=FindMin(root->right);
    root->data=temp->data;
    root->right=deleteNode(root->right,temp->data);
    if(root->right!=NULL)
    {
      root->right->parent=root;
    }
  }
  }
  return root;

}
int main()
{
  int element, choice;
  int arr[100], i, n;

  while (1)
  {
    printf("\n1. Insert\n2. Search\n3. Find Min\n4. Find Max\n5. Delete\n6. Preorder Traversal\n7. Inorder Traversal\n8. Postorder Traversal\n9. Create tree\n10. Exit\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
      printf("Enter element to insert: ");
      scanf("%d", &element);
      root = Insert(root, element);
      printf("Press any key to continue");
      getch();
      break;
    case 2:
      printf("Enter element to search: ");
      scanf("%d", &element);
      struct BinaryTree *found = Search(root, element);
      if (found != NULL)
        printf("Element %d found.\n", found->data);
      else
        printf("Element not found.\n");
      printf("Press any key to continue");
      getch();
      break;
    case 3:
      if (root != NULL)
        printf("Minimum element: %d\n", FindMin(root)->data);
      else
        printf("Tree is empty.\n");
      printf("Press any key to continue");
      getch();
      break;
    case 4:
      if (root != NULL)
        printf("Maximum element: %d\n", FindMax(root)->data);
      else
        printf("Tree is empty.\n");
      printf("Press any key to continue");
      getch();
      break;
    case 5:
      printf("Enter element to delete: ");
      scanf("%d", &element);
      root = deleteNode(root, element);
      printf("Element deleted if it existed.\n");
      printf("Press any key to continue");
      getch();
      break;
    case 6:
      printf("Preorder Traversal: ");
      preorder(root);
      printf("\n");
      printf("Press any key to continue");
      getch();
      break;
    case 7:
      printf("Inorder Traversal: ");
      inorder(root);
      printf("\n");
      printf("Press any key to continue");

      getch();
      break;
    case 8:
      printf("Postorder Traversal: ");
      postorder(root);
      printf("\n");
      printf("Press any key to continue");
      getch();
      break;
    case 9:
      printf("Enter number of elements to create tree: ");
      scanf("%d", &n);
  
      for (i = 0; i < n; i++)
      {
        arr[i]=rand() % 100;
      }
      for (i = 0; i < n; i++)
      {
        root = Insert(root, arr[i]);
      }
      printf("Tree created successfully.\n");
      printf("Press any key to continue");
      getch();
      break;
    case 10:
      exit(0);
    default:
      printf("Invalid choice! Please try again.\n");
      printf("Press any key to continue");
      getch();
    }
  }
  return 0;
}