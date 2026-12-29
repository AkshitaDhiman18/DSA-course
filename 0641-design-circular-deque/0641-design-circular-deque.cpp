class MyCircularDeque {
public:
    
    int* arr;
    int front;
    int rear;
    int size;

    MyCircularDeque(int k) {
        arr= new int[k];
        size=k;
        front= -1;
        rear= -1;
        
    }
    
    bool insertFront(int value) {

        //empty queue
        if(front == -1 && rear == -1){
            front++;
            rear++;

            arr[front]= value;
            return true;
        }else if((rear+1) % size == front){ //overflow
            return false;
        }else{ //normal insert and circular motion
            front= (front-1+size) % size;
            arr[front]=value;
            return true;
        }
        
    }
    
    bool insertLast(int value) {

        //empty
        if(front == -1 && rear == -1){
            front++;
            rear++;

            arr[rear]= value;
            return true;
        }else if((rear+1) % size == front){
            //overflow
            return false;
        }else{ //normal insert and circular motion
            rear= (rear+1) % size;
            arr[rear]= value;
            return true;
        }
        
    }
    
    bool deleteFront() {

        //underflow
        if(front == -1 && rear == -1){
            return false;
        }else if(front == rear){ //single element
           front=-1;
           rear=-1;

           return true;
        }else{ //normal and circular
            front= (front+1) % size;
            return true;
        }
        
    }
    
    bool deleteLast() {

        //underflow
        if(front == -1 && rear == -1){
            return false;
        }else if(front == rear){ //single element
            front= -1;
            rear= -1;

            return true;
             
        }else{ //normal and circular 
            rear= (rear-1+size) % size;
            return true;
        }
        
    }
    
    int getFront() {

        if(isEmpty()){
            return -1;
        }else{
            return arr[front];
        }
        
    }
    
    int getRear() {

        if(isEmpty()){
            return -1;
        }else{
            return arr[rear];
        }
        
    }
    
    bool isEmpty() {

        if(front == -1 && rear == -1){
            return true;
        }else{
            return false;
        }
        
    }
    
    bool isFull() {
        if((rear+1) % size == front){
            return true;
        }else{
            return false;
        }
    }

    ~MyCircularDeque(){
        delete[] arr;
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