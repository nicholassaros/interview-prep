class StockSpanner {
public:
    stack<int> _stack;

    StockSpanner() {}

    int getSpan(int price) {
        stack<int> _stackCopy = _stack;

        int span = 1;
        while(!_stackCopy.empty() && _stackCopy.top() <= price) {
            span++;
            _stackCopy.pop();
        }

        return span;
    }
    
    int next(int price) {

        int span = getSpan(price);
        _stack.push(price);

        return span;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */