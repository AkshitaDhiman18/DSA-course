class MyStack {
public:
    queue<int> q1;
    queue<int> q2;

    MyStack() {
    }
    
    void push(int x) {
        q1.push(x);
        
    }

    
    int pop() {

        if(q1.empty()){
            return -1;
        }else{
            while(q1.size()>1){
                int top= q1.front();
                q1.pop();
                q2.push(top);
            }
            int i= q1.front();
            q1.pop();
            

            while(!q2.empty()){
                int top= q2.front();
                q2.pop();
                q1.push(top);
            }

            return i;
        }  
    }
    
    int top() {
        if(q1.empty()){
            return -1;
        }else{
            while(q1.size()>1){
                int top= q1.front();
                q1.pop();
                q2.push(top);
            }
            int i= q1.front();
            q1.pop();
            q2.push(i);
            

            while(!q2.empty()){
                int top= q2.front();
                q2.pop();
                q1.push(top);
            }

            return i;

        }
        
    }
    
    bool empty() {

        if(q1.empty() && q2.empty()){
            return true;
        }else{
            return false;
        }
        
    }
};

/**
 * Your MyStack object will be instantiated and called as such:
 * MyStack* obj = new MyStack();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->top();
 * bool param_4 = obj->empty();
 */