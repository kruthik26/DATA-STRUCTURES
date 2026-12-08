#include <stdio.h>
#include<stdlib.h>

struct node{
  int data;
  struct node *left,*right;
};

struct node *createnode(int value){
   struct node *newnode=(struct node*)malloc(sizeof(struct node));
   newnode->data=value;
   newnode->left=NULL;
   newnode->right=NULL;

return newnode;
}

struct node*insertnode(struct node *head,int value){
  if(head==NULL)
    return createnode(value);

  if(value < head->data){
    head->left=insertnode(head->left,value);
  }else if(value > head->data){
    head->right=insertnode(head->right,value);
  }

  return head;
}

void postorder(struct node *root){

  if(root == NULL)
    return ;

  postorder(root->left);
  postorder(root->right);
  printf("%d  ",root->data);
}

void inorder(struct node *root){

  if(root == NULL)
    return ;

  inorder(root->left);\
  printf("%d  ",root->data);
  inorder(root->right);

}

void preorder(struct node *root){

  if(root == NULL)
    return ;

  printf("%d  ",root->data);
  preorder(root->left);
  preorder(root->right);

}

int main(){
  struct node *root=NULL;

  root=insertnode(root,50);
  insertnode(root,50);
  insertnode(root,40);
  insertnode(root,30);
  insertnode(root,20);
  insertnode(root,10);
  insertnode(root,60);
  insertnode(root,80);
  insertnode(root,70);

  printf("\n\nPRE ORDER:");
  preorder(root);

  printf("\n\nPOST ORDER:");
  postorder(root);

  printf("\n\nIN ORDER:");
  inorder(root);


  printf("\n\n");
  return 0;
  }




