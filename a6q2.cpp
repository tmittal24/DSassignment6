#include <iostream>
using namespace std;
struct Node{int data;Node*next;};
class CLL{Node*head;public:CLL(){head=NULL;}void insert(int d){Node*n=new Node; n->data=d; if(!head){ head=n; n->next=head; return;} Node*t=head; while(t->next!=head) t=t->next; t->next=n; n->next=head;}void displayWithRepeat(){ if(!head){ cout<<\"Empty\"<<endl; return;} Node*t=head; do{ cout<<t->data<<\" \"; t=t->next;}while(t!=head); cout<<head->data<<endl; }};
int main(){CLL l; int n,v; cout<<\"Enter number of nodes:\"; cin>>n; for(int i=0;i<n;i++){ cin>>v; l.insert(v);} l.displayWithRepeat(); return 0;}