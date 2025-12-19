#include <iostream>
#include <vector>
#include <stdexcept>

class Queue {
private:
    std::vector<int> queue;

public:
    Queue() = default;

    // 큐의 첫 번째 원소 반환
    int front() const {
        if (queue.empty()) {
            throw std::out_of_range("큐가 비어있어요!");
        }

        return queue.front();
    }

    // 큐의 마지막 원소 반환
    int back() const {
        if (queue.empty()) {
            throw std::out_of_range("큐가 비어있어요!");
        }

        return queue.back();
    }

    // 큐에 원소 추가
    void push(int value) {
        queue.push_back(value);
    }

    // 큐의 첫 번째 원소 제거
    void pop() {
        if (queue.empty()) {
            throw std::underflow_error("큐가 비어서 꺼낼게 없어요!");
        }

        queue.erase(queue.begin());
    }
};

int main() {
    Queue q;

    q.push(100);
    q.push(200);
    q.push(300);

    std::cout << "현재 프론트 원소: " << q.front() << std::endl; // 100
    std::cout << "현재 백 원소: " << q.back() << std::endl; // 300

    q.pop();
    std::cout << "현재 프론트 원소: " << q.front() << std::endl; // 100 → 200으로 변경

    q.pop();
    q.pop();
}