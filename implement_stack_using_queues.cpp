class MyStack {
public:
    queue<int> q;

    MyStack() {
    }
    
    void push(int x) {
        q.push(x);
    }
    
    int pop() {
        int val;
        queue<int> q2;

        while(q.size() > 1)
        {
            q2.push(q.front());
            q.pop();
        }

        val = q.front(); 
        q.pop();

        q = q2;
        return val;
    }
    
    int top() {
        return q.back();
    }
    
    bool empty() {
       return q.empty();
    }
};
