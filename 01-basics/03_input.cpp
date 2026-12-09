// 03_input.cpp — 사용자 입력 받기 (cin)
#include <iostream>
#include <string>

int main() {
    std::string name;
    int age;

    // std::cin : 표준 입력(키보드)
    // >>       : 입력 스트림에서 데이터를 꺼내는 연산자 (cout의 << 와 방향 반대)
    std::cout << "이름을 입력하세요: ";
    std::cin >> name;  // 공백 전까지 한 단어만 읽음

    std::cout << "나이를 입력하세요: ";
    std::cin >> age;

    std::cout << name << "님은 " << age << "살입니다.\n";
    std::cout << "10년 뒤에는 " << age + 10 << "살이 됩니다.\n";

    return 0;
}
