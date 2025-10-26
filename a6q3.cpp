#include <iostream>
using namespace std;
struct DNode{int data;DNode*next;DNode*prev;};
struct CNode{int data;CNode*next;};
class DLL{DNode*head;public:DLL(){head=NULL;}void insert(int d){DNode*n=new DNode; n->data=d; n->next=NULL; n->prev=NULL; if(!head){ head=n; return;} DNode*t=head; while(t->next) t=t->next; t->next=n; n->prev=t;}int size(){ int c=0; DNode*t=head; while(t){ c++; t=t->next;} return c;}};
class CLL{CNode*head;public:CLL(){head=NULL;}void insert(int d){CNode*n=new CNode; n->data=d; if(!head){ head=n; n->next=head; return;} CNode*t=head; while(t->next!=head) t=t->next; t->next=n; n->next=head;}int size(){ if(!head) return 0; int c=0; CNode*t=head; do{ c++; t=t->next;}while(t!=head); return c;}};
int main(){DLL d; CLL c; int n,v; cout<<\"Enter DLL nodes count:\"; cin>>n; for(int i=0;i<n;i++){ cin>>v; d.insert(v);} cout<<\"DLL size=\"<<d.size()<<endl; cout<<\"Enter CLL nodes count:\"; cin>>n; for(int i=0;i<n;i++){ cin>>v; c.insert(v);} cout<<\"CLL size=\"<<c.size()<<endl; return 0;}