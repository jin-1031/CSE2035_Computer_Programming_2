# Lab 11. 표준 라이브러리

| 프로그램 | 자료구조 | 구현 내용 |
| --- | --- | --- |
| [minimum.cpp](minimum.cpp) | `std::vector` | 난수를 차례로 넣고 최솟값을 하나씩 삭제하였다. 최솟값이 여러 개면 앞에 있는 값부터 삭제하였다. |
| [substrings.cpp](substrings.cpp) | `std::map` | 시작 위치를 한 칸씩 옮기며 지정한 길이의 부분 문자열이 나타난 횟수를 세었다. |
| [flavors.cpp](flavors.cpp) | `std::set` | 아이스크림 이름의 중복을 제거하고 종류 수와 이름을 사전순으로 출력하였다. |

## 실행 결과

| 입력 | 결과 |
| --- | --- |
| `4` | 난수 시드 42에서 2, 7, 6, 4를 삽입한 후 2, 4, 6, 7 순으로 삭제 |
| `2 aaaa` | 인덱스 0, 1, 2에서 시작하는 `aa`를 세어 `aa 3` 출력 |
| `5 Mint Choco Mint Vanilla Peach` | 중복된 Mint를 한 번만 세어 4종을 Choco, Mint, Peach, Vanilla 순으로 출력 |
