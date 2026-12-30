// 03_switch.cpp — switch문: 하나의 값을 여러 경우와 비교할 때
#include <iostream>

int main() {
    int menu = 0;
    std::cout << "메뉴 선택 (1:아메리카노 2:라떼 3:에이드): ";
    std::cin >> menu;

    switch (menu) {
        case 1:
            std::cout << "아메리카노 4500원\n";
            break;  // break가 없으면 아래 case로 뚫고 내려감!
        case 2:
            std::cout << "라떼 5000원\n";
            break;
        case 3:
            std::cout << "에이드 5500원\n";
            break;
        default:  // 어느 case에도 해당하지 않을 때 (if의 else 역할)
            std::cout << "없는 메뉴입니다.\n";
            break;
    }

    // ===== break를 일부러 생략하는 경우 (fall-through) =====
    // 여러 값을 같은 처리로 묶을 때 사용
    char ch = 'a';
    switch (ch) {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            std::cout << ch << "는 모음\n";
            break;
        default:
            std::cout << ch << "는 자음\n";
            break;
    }

    // 참고: switch의 괄호 안에는 정수 계열(int, char, enum)만 가능
    //       문자열(std::string)이나 실수(double)는 안 됨 → 그때는 if~else 사용

    return 0;
}
