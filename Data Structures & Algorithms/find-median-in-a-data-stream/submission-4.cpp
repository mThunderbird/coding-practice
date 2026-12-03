class MedianFinder {
public:
    MedianFinder() {
        
    }

    priority_queue<int> max_heap;
    priority_queue<int, vector<int>, greater<int>> min_heap;
    
    void addNum(int num) {

        if(min_heap.empty() || num < min_heap.top()) {
            max_heap.push(num);
        }
        else {
            min_heap.push(num);
        }

        // Rebalance
        if(max_heap.size() - 1 > min_heap.size()) {
            int left = max_heap.top();
            max_heap.pop();
            min_heap.push(left);
        }
        else if(max_heap.size() < min_heap.size()) {
            int right = min_heap.top();
            min_heap.pop();
            max_heap.push(right);
        }
    }
    
    double findMedian() {
        if(max_heap.size() > min_heap.size()) {
            return max_heap.top();
        }
        else {
            return 0.5 * (max_heap.top() + min_heap.top());
        }
    }
};
