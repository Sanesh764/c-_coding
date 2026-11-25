#include <iostream>
using namespace std;
const int MAX_SIZE = 100;
class ArrayLinkedList{
private:
    int data[MAX_SIZE];
    int next[MAX_SIZE];
    int head;
    int freeIdx;
public:
    ArrayLinkedList(){
        head=-1;
        freeIdx=0;
    }
    void insertAtHead(int val){
        if(freeIdx>=MAX_SIZE){
            cout<<"List is full!"<<endl;
            return;
        }
        int newNodeIdx=freeIdx++;
        data[newNodeIdx]=val;
        next[newNodeIdx]=head;
        head=newNodeIdx;
    }
    void display() {
        int curr=head;
        while(curr!=-1) {
            cout<<data[curr]<<" ";
            curr=next[curr];
        }
        cout<<endl;
    }
};
int main() {
    ArrayLinkedList list;
    list.insertAtHead(10);
    list.insertAtHead(20);
    list.insertAtHead(30);
    list.display();
    return 0;
}
