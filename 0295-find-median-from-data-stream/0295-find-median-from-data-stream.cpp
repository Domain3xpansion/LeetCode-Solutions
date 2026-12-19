class MedianFinder{
public:
    priority_queue<int, vector<int>, greater<int>> minHeap;  // will store the bigger elements when sorted
    priority_queue<int> maxHeap;  // will store the smaller elements when sorted
    MedianFinder(){
    }
    
    void addNum(int num){
        if(maxHeap.empty() || num <= maxHeap.top())
            maxHeap.push(num);
        else
            minHeap.push(num);      
       if(maxHeap.size() > minHeap.size()+1){   // using +1 because a diff of 1 is allowed, but a diff of 2 isn't
            minHeap.push(maxHeap.top());
            maxHeap.pop();
        }
        else if(minHeap.size() > maxHeap.size()+1){  // using +1 because a diff of 1 is allowed, but a diff of 2 isn't
            maxHeap.push(minHeap.top());
            minHeap.pop();
        }
    }
    
    double findMedian(){
        if(minHeap.size() == maxHeap.size())
            return (minHeap.top() + maxHeap.top())/2.0;
        else if(minHeap.size() > maxHeap.size()) {
            return minHeap.top();
        }
        else {
            return maxHeap.top();
        }
    }
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */