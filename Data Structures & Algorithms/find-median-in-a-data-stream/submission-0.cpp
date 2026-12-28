class MedianFinder {
public:
    priority_queue <int , vector <int>> smallheap;
    priority_queue <int , vector<int> , greater<int> > bigheap;
    MedianFinder() {
        

    }
    
    void addNum(int num)
    {
        smallheap.push(num);

        if(!bigheap.empty() && smallheap.top() > bigheap.top()) // this one is for the value mei dikkat and the rest are for the size 
        {
            bigheap.push(smallheap.top());
            smallheap.pop();
        }
        if(smallheap.size()   > 1+ bigheap.size())
       {bigheap.push(smallheap.top());
        smallheap.pop();
       }

       if(bigheap.size()   > 1 + smallheap.size())
       {
        smallheap.push(bigheap.top());
        bigheap.pop();
       }
    }
    
    double findMedian() {
        if(bigheap.size() == smallheap.size())
        {
            return (bigheap.top() + smallheap.top())/ 2.0;
        }

        else if(bigheap.size() > smallheap.size())
        {
            return bigheap.top();
        }

        else 
        return smallheap.top();
        
    }
};
