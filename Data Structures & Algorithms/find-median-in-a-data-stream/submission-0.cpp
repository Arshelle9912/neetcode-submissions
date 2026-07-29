class MedianFinder {
public:
    priority_queue<int> pq1;
    priority_queue<int, vector<int>, greater<int>> pq2;
    MedianFinder() {
        
    }
    
    void addNum(int num) {
        if (!pq2.empty() && num>pq2.top()) {
            pq2.push(num);
        } else {
            pq1.push(num);
        }
        if (pq1.size()>pq2.size()+1) {
            int top = pq1.top();
            pq1.pop();
            pq2.push(top);
        }
        if (pq2.size()>pq1.size()) {
            int top = pq2.top();
            pq2.pop();
            pq1.push(top);
        }
    }
    
    double findMedian() {
        if (pq1.size() == pq2.size()) {
            double num1 = pq1.top();
            double num2 = pq2.top();
            return (num1+num2)/2;
        }
        return pq1.top();
    }
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */