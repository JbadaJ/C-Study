// 02_if_else.cpp — 조건문 if / else if / else
#include <iostream>
#include <string>  // std::string (삼항 연산자 예제에서 사용)

int main() {
    int score = 0;
    std::cout << "점수를 입력하세요 (0~100): ";
    std::cin >> score;

    // ===== 기본 if =====
    if (score >= 60) {
        std::cout << "합격!\n";
    }

    // ===== if ~ else =====
    if (score >= 60) {
        std::cout << "커트라인을 넘었습니다.\n";
    } else {
        std::cout << "커트라인 미달입니다.\n";
    }

    // ===== if ~ else if ~ else (위에서부터 차례로 검사, 처음 맞는 곳만 실행) =====
    char grade;
    if (score >= 90) {
        grade = 'A';
    } else if (score >= 80) {
        grade = 'B';
    } else if (score >= 70) {
        grade = 'C';
    } else {
        grade = 'F';
    }
    std::cout << "등급: " << grade << "\n";

    // ===== 조건 조합 (논리 연산자 활용) =====
    if (score >= 0 && score <= 100) {
        std::cout << "유효한 점수입니다.\n";
    } else {
        std::cout << "점수 범위를 벗어났습니다!\n";
    }

    // ===== 삼항 연산자: 조건 ? 참일때값 : 거짓일때값 =====
    // 간단한 if~else를 한 줄로 쓸 때 사용
    std::string result = (score >= 60) ? "PASS" : "FAIL";
    std::cout << "결과: " << result << "\n";

    // ===== 흔한 실수 주의 =====
    // if (score = 100)  ← 비교(==)가 아니라 대입(=)! score가 100이 되고 항상 참이 됨
    // -Wall을 켜면 컴파일러가 경고로 잡아줌

    return 0;
}
