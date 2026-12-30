// 01_operators.cpp — 연산자
#include <iostream>

int main() {
    int a = 7, b = 3;

    // ===== 산술 연산자 =====
    std::cout << "a + b = " << a + b << "\n";  // 10
    std::cout << "a - b = " << a - b << "\n";  // 4
    std::cout << "a * b = " << a * b << "\n";  // 21
    std::cout << "a / b = " << a / b << "\n";  // 2  (주의! 정수끼리 나누면 소수점 버림)
    std::cout << "a % b = " << a % b << "\n";  // 1  (나머지 연산자)

    // 정수 나눗셈 함정: 소수점 결과를 원하면 한쪽을 실수로 만들어야 함
    std::cout << "7 / 3   = " << 7 / 3 << "\n";          // 2
    std::cout << "7.0 / 3 = " << 7.0 / 3 << "\n";        // 2.33333
    std::cout << "(double)a / b = " << (double)a / b << "\n";  // 형변환(캐스팅)

    // ===== 복합 대입 연산자 =====
    int x = 10;
    x += 5;   // x = x + 5  → 15
    x -= 3;   // x = x - 3  → 12
    x *= 2;   // x = x * 2  → 24
    x /= 4;   // x = x / 4  → 6
    std::cout << "x = " << x << "\n";

    // ===== 증감 연산자 =====
    int n = 5;
    n++;  // n = n + 1 → 6 (후위)
    ++n;  // n = n + 1 → 7 (전위)
    std::cout << "n = " << n << "\n";

    // 전위/후위 차이: "값을 먼저 쓰고 증가" vs "증가하고 나서 값을 씀"
    int p = 5;
    std::cout << p++ << "\n";  // 5 출력 후 p는 6
    std::cout << ++p << "\n";  // 7로 증가한 뒤 7 출력

    // ===== 비교 연산자 (결과는 bool: true=1, false=0) =====
    std::cout << "a == b : " << (a == b) << "\n";  // 같다 → 0
    std::cout << "a != b : " << (a != b) << "\n";  // 다르다 → 1
    std::cout << "a >  b : " << (a > b)  << "\n";  // 1
    std::cout << "a <= b : " << (a <= b) << "\n";  // 0

    // ===== 논리 연산자 =====
    bool hasTicket = true;
    bool isAdult = false;
    std::cout << "AND: " << (hasTicket && isAdult) << "\n";  // 둘 다 참이어야 참 → 0
    std::cout << "OR : " << (hasTicket || isAdult) << "\n";  // 하나만 참이어도 참 → 1
    std::cout << "NOT: " << (!isAdult) << "\n";              // 반대로 뒤집기 → 1

    return 0;
}
