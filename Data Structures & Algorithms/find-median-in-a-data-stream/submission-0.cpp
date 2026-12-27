
class MedianFinder {
private:
    priority_queue<int> left; 
    // Max heap: stores smaller half

    priority_queue<int, vector<int>, greater<int>> right;
    // Min heap: stores larger half

public:
    MedianFinder() {
        
    }
    
    void addNum(int num) {
        left.push(num);

        // Ensure largest element of left <= smallest of right
        right.push(left.top());
        left.pop();

        // Balance the heaps
        if (right.size() > left.size()) {
            left.push(right.top());
            right.pop();
        }
    }
    
    double findMedian() {
        if (left.size() > right.size()) {
            return left.top();
        }

        return (left.top() + right.top()) / 2.0;
    }
};
