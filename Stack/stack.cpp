#include <iostream>
#include <vector>
#include <stdexcept>

class Stack {
private:
    std::vector<int> stack; // 벡터를 이용해 관리
public:
    Stack() = default; // 기본 생성자 자동 생성

    // 스택의 맨 위 데이터를 반환
    int top()
    {
        if (stack.empty())
        {
            throw std::out_of_range("스택이 비어있어요!");
        }

        return stack.back();
    }

    // 스택에 데이터를 추가
    void push(int value)
    {
        stack.push_back(value);
    }

    // 스택의 맨 위 데이터를 제거
    void pop() {
        if (stack.empty())
        {
            throw std::underflow_error("스택이 비어서 꺼낼게 없어요!");
        }

        stack.pop_back();
    }
};

int main() {
    Stack s;

    try {
        s.push(100);
        s.push(200);
        s.push(300);

        std::cout << "현재 TOP 원소: " << s.top() << std::endl; // 300

        s.pop();
        std::cout << "현재 TOP 원소: " << s.top() << std::endl; // 300 → 200으로 변경

        s.pop();
        s.pop();
        s.pop(); // 예외 발생: 스택이 비어 있음
    } catch (const std::exception& e) {
        // std::cerr 에러/경고 전용 출력 스트림
        std::cerr << e.what() << std::endl; // 스택이 비어서 꺼낼게 없어요!
    }
}