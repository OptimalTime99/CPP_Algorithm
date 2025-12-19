#include <iostream>
#include <vector>
#include <algorithm> // max_element 사용
using namespace std;

int largest_product(const vector<int>& arr) {
    vector<int> products; // 배열은 벡터를 쓸겁니다!
    for (int a : arr) {
        for (int b : arr) { // for문 중첩으로 시간 복잡도는 O(N^2)
            // products 배열에 원소가 들어가는 이 연산은 (a * b)번이 실행되겠죠? 2중 루프!
            products.push_back(a * b);
        }
    }
    // products의 최대값을 찾는 함수
    int maxVal = *max_element(products.begin(), products.end());
    // 따라서, products의 공간 복잡도는 O(N^2)
    return maxVal;
}

int main() {
    vector<int> myList = { 1, 3, 5, 7, 9 };
    cout << largest_product(myList) << "\n";
}