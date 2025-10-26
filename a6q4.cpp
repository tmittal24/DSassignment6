#include <iostream>
using namespace std;
struct Node{char data;Node*next;Node*prev;};
class DLL{Node*head;public:DLL(){head=NULL;}void insert(char d){Node*n=new Node; n->data=d; n->next=NULL; n->prev=NULL; if(!head){ head=n; return;} Node*t=head; while(t->next) t=t->next; t->next=n; n->prev=t;}bool isPalindrome(){ if(!head) return true; Node*l=head; Node*r=head; while(r->next) r=r->next; while(l&&r&&l!=r&&r->next!=l){ if(l->data!=r->data) return false; l=l->next; r=r->prev; } return true;}void display(){ Node*t=head; while(t){ cout<<t->data; t=t->next;} cout<<endl; }};
int main(){ DLL d; int n; char ch; cout<<\"Enter number of characters:\"; cin>>n; for(int i=0;i<n;i++){ cin>>ch; d.insert(ch);} cout<<(d.isPalindrome()?\"True\":\"False\")<<endl; return 0;}