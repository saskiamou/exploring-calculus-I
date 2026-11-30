#pragma once
#include <vector>
#include <queue>

class DLLTest {
    vector<int> nums = {1, 2, 3};
    queue q;
    template<class T> q(tag<T>) {
        q.push(nums);
        q.pop();
    }

    int main() {
        DLLTest<T>(nums);
    }

};
