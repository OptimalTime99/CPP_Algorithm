#include <iostream> // 내부적으로 string을 포함하고 있지만 컴파일러 옵션에 따라 달라지기 때문에 string을 써주는 것이 좋다.
#include <string>
// 노드를 클래스로 정의 (data(노드 값), next(포인터) 정의 필수)
class Node {
private:
    std::string data;
    Node* next; // 일단은 원시 포인터로 러프하게

public:
    Node(std::string data) { // data = "흑연"
        this->data = data;
        this->next = nullptr; // 초기에는 다음 노드가 없으므로 nullptr로 초기화!
    }

    // LinkedList 클래스에서 Node의 prviate 멤버에 접근 가능하도록!
    friend class LinkedList;


};

int main() {
    Node* node;

    return 0;
}



class LinkedList {
private:
    Node* head;
    int nodeCount; // 노드 개수를 추적하기 위한 변수

public:
    LinkedList(std::string value) {
        this->head = new Node(value); // head에 시작하는 Node를 연결
        this->nodeCount = 1;
    }

    // LinkedList 가장 끝에 있는 노드에 새로운 노드를 연결한다.
    void append(std::string value) {
        Node* curr = this->head;
        while (curr->next != nullptr) { // curr의 다음이 끝에 갈 때까지 이동한다.
            curr = curr->next;
        }

        // curr->next == nullptr 조건에 만족했다.
        std::cout << "curr->next: " << curr->next << std::endl;
        curr->next = new Node(value);
        this->nodeCount++;
    }

    // 10개가 있다고 했을 때, index번째 인덱스에 있는 노드를 갖고 오고 싶다.
    Node* getNode(int index) {
        // nodeCount를 근거로 index가 유효한지 판단해야 한다.
        if (index < 0 || index >= nodeCount) {
            throw std::out_of_range("유효하지 않은 인덱스!");
        }

        Node* node = this->head; // 링크드리스트의 Head를 처음 노드로 지정한다.
        for (int i = 0; i < index; i++) {
            node = node->next; // 원하는 위치에 당도할 때까지 다음 노드로 이동한다.
        }

        return node;
    }

    void addNode(int index, std::string value) {
        Node* newNode = new Node(value);

        if (index == 0) { // 0번째에 추가하고 싶다면
            newNode->next = this->head; // 원래 Head였던 노드를 새 노드의 next로 지정한다.
            this->head = newNode; // 그리고 Head를 새 노드로 바꾸어준다.
            this->nodeCount++;
            return;
        }

        // 1. 추가하고 싶은 index의 이전 노드 정보를 갖고 와 node에 저장한다.
        Node* node = this->getNode(index - 1);

        // 2. 이전 노드의 다음을 가리키는 포인터를 nextNode로 임시 저장한다.
        Node* nextNode = node->next;

        // 3. 이전 노드의 다음을 가리키는 포인터를 newNode로 지정한다.
        node->next = newNode;

        // 4. newNode의 다음을 가리키는 포인터를 임시 저장한 nextNode로 지정한다.
        newNode->next = nextNode;

        // nodeCount를 1 늘린다.
        this->nodeCount++;
    }
};