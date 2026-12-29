class MyCircularQueue {
public:
    int* arr;
    int front;
    int rear;
    int size;

    MyCircularQueue(int k) {
        arr= new int[k];
        size= k;
        front= -1;
        rear= -1;

        
    }
    
    bool enQueue(int value) {
        
        if(front == -1 && rear == -1){ //1st insertion
            front++;
            rear++;
            arr[rear]= value;

            return true;
        }else if((rear+1) % size == front){  //overflow
            return false;

        }else{ //normal + circular movement
           rear= (rear+1) % size;
           arr[rear]= value;

           return true;
        }
        
    }
    
    bool deQueue() {

        if(front == -1 && rear == -1){ //underflow
           return false;

        }else if(front == rear){ //single element
            front = -1;
            rear = -1;

            return true;

        }else{ //normal + circular
            front= (front+1) % size;
            return true;
        } 
    }
    
    int Front() {
        if(isEmpty()){
            return -1;
        }else{
            return arr[front];
        } 
    }
    
    int Rear() {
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

    ~MyCircularQueue(){
        delete[] arr;
    }
};

/**
 * Your MyCircularQueue object will be instantiated and called as such:
 * MyCircularQueue* obj = new MyCircularQueue(k);
 * bool param_1 = obj->enQueue(value);
 * bool param_2 = obj->deQueue();
 * int param_3 = obj->Front();
 * int param_4 = obj->Rear();
 * bool param_5 = obj->isEmpty();
 * bool param_6 = obj->isFull();
 */