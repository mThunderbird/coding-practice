class MedianFinder {
public:

    vector<int> stream;

    MedianFinder() {
        
    }
    
    // Naive O(n) inserts
    void addNum(int num) {
        for(int i = 0; i < stream.size(); ++i) {
            if(stream.at(i) > num) {
                stream.insert(stream.begin() + i, num);
                return;
            }
        }

        stream.push_back(num);
    }
    
    // Optimal O(1) lookup
    double findMedian() {
        int mid = stream.size() / 2;
        if(stream.size() % 2 == 0) {
            return (stream.at(mid) + stream.at(mid-1)) / 2.0;
        }
        else {
            return stream.at(mid);
        }
    }
};
