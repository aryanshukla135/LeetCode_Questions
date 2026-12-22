// class ListNode {
//    int val ; 
//    ListNode*next ;

//    ListNode(int v){
//      this->val = v ;
//      this->next = nullptr;
//    }
// };
class MyCircularDeque {
public:
   int k  = 0 ;
   int size = 0 ;
   ListNode*head ;
   ListNode*tail ;

    MyCircularDeque(int k) {
        this->k = k ;
        this->head = nullptr ;
        this->tail = nullptr ;
    }
    bool insertAtFront(int value){
        if(size == k){
            return false;
        }
       
        ListNode* newnode = new ListNode(value);
        if(head == nullptr){
            head = newnode ;
            tail = newnode ;
            size++;
        }else{
            newnode ->next = head ;
            head = newnode ;
            size++;
        }

        return true ;
    }

    bool insertAttail(int value){
        if(size == k ){
            return false ;
        }
        ListNode * newnode = new ListNode(value);
        if(head == nullptr){
            head = newnode ;
            tail = newnode ;
            size++;
        }else{
            tail->next = newnode;
            tail = newnode ;
            size++;
        }
        return true ;
    }

 
bool delFront(){
    if(size == 0){
        return false;
    }

    ListNode* todel = head;
    head = head->next;

    delete(todel);
    size--;

    if(size == 0){
        tail = nullptr;
    }

    return true;
}

bool delEnd(){
    if(size == 0){
        return false;
    }

    if(size == 1){
        delete head;
        head = nullptr;
        tail = nullptr;
        size--;
        return true;
    }

    ListNode* temp = head;

    while(temp->next != tail){
        temp = temp->next;
    }

    delete tail;
    tail = temp;
    tail->next = nullptr;

    size--;

    return true;
}

    
    bool insertFront(int value) {
        return insertAtFront(value);
    }
    
    bool insertLast(int value) {
        return insertAttail(value);
    }
    
    bool deleteFront() {
        return delFront();
    }
    
    bool deleteLast() {
        return delEnd();
    }
    
    int getFront() {
        if(head == nullptr){
            return -1;
        }
        return head->val;
    }
    
    int getRear() {
        if(tail == nullptr){
            return -1;
        }   
        return tail->val;
    }
    
    bool isEmpty() {
        return size == 0 ;
    }
    
    bool isFull() {
        return size == k;
    }
};

/**
 * Your MyCircularDeque object will be instantiated and called as such:
 * MyCircularDeque* obj = new MyCircularDeque(k);
 * bool param_1 = obj->insertFront(value);
 * bool param_2 = obj->insertLast(value);
 * bool param_3 = obj->deleteFront();
 * bool param_4 = obj->deleteLast();
 * int param_5 = obj->getFront();
 * int param_6 = obj->getRear();
 * bool param_7 = obj->isEmpty();
 * bool param_8 = obj->isFull();
 */