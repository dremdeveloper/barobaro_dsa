# 본문 예제

책에서 파일 이름을 붙인 예제 61개에 1장의 최댓값 찾기를 더했습니다. 장 제목을 누르면 C, C++, Java, Python 파일을 절 순서대로 볼 수 있습니다. 두 언어의 코드를 비교할 때는 주석에 붙인 같은 번호를 찾아보세요.

실행이 처음이라면 [배열에 든 세 수 더하기](../guide/start.md)부터 시작하세요. 장 끝에 있는 [실전 문제 풀이](../practice/README.md)는 별도로 모았습니다.

| 장 | 대표 예제(C) | 실행 결과 |
|---|---|---|
| [01장 자료구조와 알고리즘](01장_자료구조와_알고리즘/README.md) | [세 점수 중 최댓값 찾기](01장_자료구조와_알고리즘/find_max.c) | [1개](01장_자료구조와_알고리즘/results.md) |
| [02장 자료구조를 위한 C언어 문법](02장_자료구조를_위한_C언어_문법/README.md) | [세 점수의 합](02장_자료구조를_위한_C언어_문법/array_sum.c) | [12개](02장_자료구조를_위한_C언어_문법/results.md) |
| [03장 배열의 활용](03장_배열의_활용/README.md) | [격자의 여덟 방향](03장_배열의_활용/offset_array.c) | [6개](03장_배열의_활용/results.md) |
| [04장 연결 리스트](04장_연결_리스트/README.md) | [단일 연결 리스트](04장_연결_리스트/singly_linked_list.c) | [3개](04장_연결_리스트/results.md) |
| [05장 스택](05장_스택/README.md) | [배열 스택](05장_스택/array_stack.c) | [2개](05장_스택/results.md) |
| [06장 큐](06장_큐/README.md) | [원형 큐의 빈칸](06장_큐/circular_queue.c) | [4개](06장_큐/results.md) |
| [07장 트리](07장_트리/README.md) | [루트가 찍히는 순서](07장_트리/tree_traversal.c) | [5개](07장_트리/results.md) |
| [08장 우선순위 큐와 힙](08장_우선순위_큐와_힙/README.md) | [가장 큰 값 꺼내기](08장_우선순위_큐와_힙/priority_queue.c) | [2개](08장_우선순위_큐와_힙/results.md) |
| [09장 정렬](09장_정렬/README.md) | [4를 끼워 넣을 자리](09장_정렬/insertion_sort.c) | [8개](09장_정렬/results.md) |
| [10장 그래프](10장_그래프/README.md) | [그래프의 방문 순서](10장_그래프/graph_bfs.c) | [4개](10장_그래프/results.md) |
| [11장 최단 경로](11장_최단_경로/README.md) | [우회하면 더 짧은 길](11장_최단_경로/dijkstra.c) | [3개](11장_최단_경로/results.md) |
| [12장 백트래킹](12장_백트래킹/README.md) | [합이 5인 부분집합](12장_백트래킹/subset_sum.c) | [2개](12장_백트래킹/results.md) |
| [13장 해시](13장_해시/README.md) | [한 칸에 모인 세 값](13장_해시/chaining_hash.c) | [2개](13장_해시/results.md) |
| [14장 동적 계획법](14장_동적_계획법/README.md) | [계단 오르는 방법의 수](14장_동적_계획법/climb_stairs.c) | [4개](14장_동적_계획법/results.md) |
| [15장 그리디](15장_그리디/README.md) | [큰 동전부터 거슬러 주기](15장_그리디/coin_change.c) | [4개](15장_그리디/results.md) |

## 실행하기

`array_sum.c`를 실행할 때는 확장자 `.c`를 빼고 `array_sum`만 씁니다. `run.py`가 있는 폴더에서 원하는 언어의 명령을 입력하세요. `run.py`를 쓰려면 Python 3.8 이상이 필요합니다.

| 언어 | 실행 명령 | 필요한 도구 |
|---|---|---|
| C | `python3 run.py array_sum` | GCC 또는 macOS의 `gcc`, C99 |
| C++ | `python3 run.py array_sum --lang cpp` | `g++`, C++17 |
| Java | `python3 run.py array_sum --lang java` | JDK 11 이상 |
| Python | `python3 run.py array_sum --lang py` | Python 3.8 이상 |

`python3 run.py 09`는 09장의 이름과 경로를 보여 줍니다. Windows에서는 `python3`을 `py`로 바꾸세요. `run.py`는 실행 파일을 임시 폴더에 만들고 끝나면 정리합니다.

<details>
<summary>Python 없이 직접 컴파일하기</summary>

[02장 폴더](02장_자료구조를_위한_C언어_문법/README.md)에서 실행하는 명령입니다. `gcc`는 C 코드를 실행 파일로 바꾸고, `-o` 뒤에는 만들 파일의 이름을 적습니다. 각 줄이 한 명령입니다.

```sh
gcc -std=c99 -Wall -Wextra -pedantic array_sum.c -o array_sum
./array_sum
```

```sh
g++ -std=c++17 -Wall -Wextra -pedantic array_sum.cpp -o array_sum
./array_sum
```

```sh
javac -encoding UTF-8 ArraySum.java
java ArraySum
```

PowerShell에서는 `./array_sum` 대신 `.\array_sum.exe`로 실행하세요. Java의 파일명과 클래스 이름은 대소문자까지 일치해야 합니다.

</details>

## 입력을 받는 예제

`run.py`는 [다익스트라](11장_최단_경로/dijkstra.in), [벨만-포드](11장_최단_경로/bellman_ford.in), [플로이드-워셜](11장_최단_경로/floyd_warshall.in), [계단 오르기](14장_동적_계획법/climb_stairs.in)에 같은 이름의 `.in` 파일을 넣어 줍니다. `python3 run.py climb_stairs --stdin`으로 실행하면 직접 계단 수를 넣을 수 있습니다.

이미 컴파일했다면 예제 폴더에서 `./dijkstra < dijkstra.in`을 쓰세요. PowerShell에서는 `Get-Content dijkstra.in | .\dijkstra.exe`입니다.

## 책과 조금 다른 곳

| 장 | 실습할 때 알아둘 점 |
|---|---|
| [01장](01장_자료구조와_알고리즘/README.md) | 책의 함수에 점수 세 개와 실행 코드를 붙였습니다. |
| [02장](02장_자료구조를_위한_C언어_문법/README.md) | `sum_recursive`의 기본값은 5입니다. 책의 100만은 호출 스택 한계를 설명하는 값입니다. `call_by_value.c`에는 복사본을 쓰지 않는다는 표시를 넣었습니다. |
| [05장](05장_스택/README.md), [06장](06장_큐/README.md) | 빈 스택이나 큐에서 꺼내는 예제에서는 오류 문구가 나옵니다. 05장은 직접 실행하면 종료 코드가 1입니다. 실행 도구는 마지막 오류 문구를 확인한 뒤 안내를 덧붙입니다. |
| [07장](07장_트리/README.md) | C에서 노드 할당이 실패했는지 검사하고 순회를 마친 뒤 메모리를 해제합니다. |
| [08장](08장_우선순위_큐와_힙/README.md) | 공통 헤더와 최대 힙용 `main`을 추가했습니다. 네 언어의 우선순위 큐에 용량 검사도 넣었습니다. |
| [11장](11장_최단_경로/README.md) | C에서 입력 개수를 확인합니다. 다익스트라는 정점 번호와 음의 가중치도 검사합니다. |
| [15장](15장_그리디/README.md) | 크루스칼에서 무게가 같은 간선의 출력 순서는 달라질 수 있습니다. |

### 8장의 최대 힙과 우선순위 큐

`python3 run.py priority_queue` 또는 `python3 run.py max_heap`을 실행하세요. [직접 컴파일하는 두 가지 조합](08장_우선순위_큐와_힙/README.md#c로-직접-컴파일하기)도 있습니다.

예제 출력이 다르면 [오류 메시지와 대처 방법](../guide/help.md)을 참고하세요. 예제를 수정한 뒤에는 [검사 스크립트](../tests/README.md)로 출력과 문서 링크를 한꺼번에 확인할 수 있습니다.
