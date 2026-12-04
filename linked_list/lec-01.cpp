#include<iostream>
using namespace std;

class Node{

    public:
    int data;
    Node *next;
    Node(int data){
        this->data=data;
        next=NULL;
    }

};

int main(){
   Node *Head;
   Head=new Node(10);
   Node *n1 =new Node(20);
   Head->next=n1;

   
  Node *temp;
//   temp=Head;
//   while(temp!=NULL){
//     cout<<temp->data<<endl;
//     temp=temp->next;
//   }

  int arr[1000] ={1,2,3,4,5};
  for(int i=0;i<5;i++){
  if(Head==NULL){
    Head= new Node(arr[i]);
  }else{
    Node *temp;
    temp =new Node(arr[i]);
    temp->next=Head;
    Head=temp;
    
  }
  }

  temp=Head;
  while(temp!=NULL){
    cout<<temp->data<<" ";
    temp=temp->next;
  }



}