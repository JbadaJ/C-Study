// 01_hello.cpp — 첫 번째 C++ 프로그램
#include <iostream>  // 입출력(cout, cin)을 쓰기 위한 헤더

int main() {
    // std::cout : 표준 출력(화면)
    // <<        : 출력 스트림에 데이터를 밀어넣는 연산자
    // std::endl : 줄바꿈 + 출력 버퍼 비우기 ("\n"으로 써도 됨)
    std::cout << "Hello, C++!" << std::endl;

    // main 함수가 0을 반환하면 "정상 종료"라는 뜻
    return 0;
}
