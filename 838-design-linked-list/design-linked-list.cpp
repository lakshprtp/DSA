class MyLinkedList {
public:
    struct node{
        int val; 
        node* next;

        node (int x){
            val=x;
            next=nullptr;

        }
    };
    // node* newnode = new node(10);

    node * head;
    int size;

    MyLinkedList() {
        head=nullptr;
        size=0;

    }
    
    int get(int index) {
        if(index<0 || index>=size){
            return -1;
        }
        node * temp=head;
        for(int i = 0; i < index; i++){
        temp = temp->next;
    }
        return temp->val;
    }
    
    void addAtHead(int val) {
        node * newnode = new node(val);
        newnode ->next=head;
        head=newnode;
        size++;
    }
    
    void addAtTail(int val) {
        node * newnode =new node(val);
        if (head==nullptr){
            head=newnode;
        }

        else {
            node * temp=head;
            while(temp->next!=nullptr){
                temp=temp->next;
            }
            temp->next=newnode;
        }

        size++;
    }
    
    void addAtIndex(int index, int val) {
        if(index<0 || index>size){
            return;

        }

        if(index==0){
            addAtHead(val);
            return;
        }

        else {
            node * newnode=new node(val);
            node* temp=head;
            for(int i =0;i<index-1;i++){
                temp=temp->next;

            }
           
            
            newnode->next=temp->next;
            temp->next=newnode;
            size++;
        }
    }
    
    void deleteAtIndex(int index) {
        if(index<0 || index>=size){
            return;


        }

        if(index==0){
            node * temp=head;
            head=head->next;
            delete temp;
            size--;
            return;
        }

        node * temp=head;
        for(int i =0;i<index-1;i++){
            temp=temp->next;
        }
        node * del=temp->next;
        temp->next=del->next;
        delete del;
        size--;

    }
};

/**
 * Your MyLinkedList object will be instantiated and called as such:
 * MyLinkedList* obj = new MyLinkedList();
 * int param_1 = obj->get(index);
 * obj->addAtHead(val);
 * obj->addAtTail(val);
 * obj->addAtIndex(index,val);
 * obj->deleteAtIndex(index);
 */