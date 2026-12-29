class MyQueue {
public:
    
    stack<int> s1; //enqueue ke liye
    stack<int> s2; //dequeue ke liye;
    
    MyQueue() {  
    }
    
    void push(int x) {
        s1.push(x); 
    }

    void reverse(){
        if(s2.empty()){
            while(!s1.empty()){
                int top= s1.top();
                s1.pop();
                s2.push(top);
            }
        }
    }
    
    int pop() {
        
        if(s2.empty()){  //is empty hai toh reverse krwado
            reverse();
            if(!s2.empty()){
                int i=s2.top();
                s2.pop();
                return i;
            }
        }else{ //if empty nhai hai toh meams already top element present hai toh simply pop it
            int i=s2.top();
            s2.pop();
            return i;
        }

        return -1;
    }
    
    int peek() {
        if(s2.empty()){
            reverse();

            if(!s2.empty()) return s2.top();
        }else{
            return s2.top();
        }

        return -1;
          
    }
    
    bool empty() {
        if(s2.empty() && s1.empty()){
            return true;
        }else{
            return false;
        }
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */