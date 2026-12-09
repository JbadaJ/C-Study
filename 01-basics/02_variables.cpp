// 02_variables.cpp — 변수와 기본 자료형
#include <iostream>
#include <string>  // std::string을 쓰기 위한 헤더

int main() {
    // ===== 정수형 =====
    int age = 30;              // 보통의 정수 (대부분 4바이트, 약 ±21억)
    long long bigNum = 10000000000;  // 더 큰 정수 (8바이트)

    // ===== 실수형 =====
    double pi = 3.141592;      // 실수는 기본적으로 double 사용
    float ratio = 0.5f;        // float은 끝에 f를 붙임 (정밀도 낮음)

    // ===== 문자/문자열 =====
    char grade = 'A';          // 문자 하나는 작은따옴표
    std::string name = "Jbada"; // 문자열은 std::string + 큰따옴표

    // ===== 불리언 =====
    bool isStudying = true;    // true 또는 false

    // ===== 상수 =====
    const int MAX_SCORE = 100; // const가 붙으면 값 변경 불가

    // 출력해보기
    std::cout << "이름: " << name << "\n";
    std::cout << "나이: " << age << "\n";
    std::cout << "파이: " << pi << "\n";
    std::cout << "등급: " << grade << "\n";
    std::cout << "공부 중? " << isStudying << "\n";  // true는 1로 출력됨
    std::cout << "만점: " << MAX_SCORE << "\n";
    std::cout << "큰 수: " << bigNum << ", 비율: " << ratio << "\n";

    return 0;
}
