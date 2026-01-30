#include <iostream>
#include <queue>
using namespace std;

int circularTour(int petrol[], int distance[], int n) {
    queue<int> q;
    int currPetrol = 0;
    int i = 0;

    while (i < n || (!q.empty() && i < n + q.size())) {

        int idx = i % n;
        q.push(idx);
        currPetrol += petrol[idx] - distance[idx];

        // If petrol becomes negative, remove from front
        while (!q.empty() && currPetrol < 0) {
            int front = q.front();
            q.pop();
            currPetrol -= (petrol[front] - distance[front]);
        }

        // If queue contains all pumps → tour possible
        if (q.size() == n)
            return q.front();

        i++;
    }

    return -1;
}

int main() {
    int petrol[]   = {4, 6, 7, 4};
    int distance[] = {6, 5, 3, 5};
    int n = 4;

    cout << circularTour(petrol, distance, n);
    return 0;
}
