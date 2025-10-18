//pair in priority queue
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

struct ComparePair {
    bool operator()(pair<string, int> &p1, pair<string, int> &p2) {
        return p1.second < p2.second; // Higher priority for larger second values
    }
};

int main() {
    // Priority queue with custom comparator
    priority_queue<pair<string, int>, vector<pair<string, int>>, ComparePair> pq;

    pq.push(make_pair("sudhanshu", 90));
    pq.push(make_pair("anisha", 100));
    pq.push(make_pair("meena", 85));

    while (!pq.empty()) {
        cout << "top= " << pq.top().first << ", " << pq.top().second << endl;
        pq.pop();
    }

    return 0;
}
