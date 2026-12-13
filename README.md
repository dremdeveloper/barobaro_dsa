# 바로바로 자료구조 알고리즘 C언어 편

<img src="assets/cover.jpg" alt="바로바로 자료구조 알고리즘 C언어 편 표지" width="144" align="right">

**박경록 지음 · 골든래빗**

책을 펴 놓고 코드를 따라 치다가 한 줄에서 막혔나요? 아래 목차에서 읽고 있는 장을 누르면 책 순서대로 예제가 나옵니다. 각 예제 옆의 **출력**을 누르면 내 결과와 바로 비교할 수 있습니다.

[처음 실행하기](guide/start.md)　·　[30일 실습표](guide/plan.md)　·　[오류가 났을 때](guide/help.md)

[본문 예제](examples/README.md)　·　[실전 문제](practice/README.md)　·　[문법 사전](syntax/README.md)　·　[LeetCode](leetcode/README.md)

<br clear="right">

## 처음이라면, 숫자 세 개만 더해 보세요

[02장 배열 예제](examples/02장_자료구조를_위한_C언어_문법/array_sum.c)에서 `13, 25, 17`을 차례로 더합니다. **두 번째 덧셈이 끝났을 때 `sum`에는 얼마가 들어 있을까요?**

<details>
<summary>종이에 쓴 답과 맞춰 보기</summary>

| 몇 번째 | 이번에 읽은 값 | 더한 뒤의 `sum` |
|---|---|---|
| 시작 | — | 0 |
| 첫 번째 | `arr[0]` = 13 | 13 |
| 두 번째 | `arr[1]` = 25 | **38** |
| 세 번째 | `arr[2]` = 17 | **55** |

화면에는 마지막 값 55만 나옵니다. `printf`가 반복문 밖에 있기 때문입니다. [세 값이 모두 나오게 고쳐 보기](guide/start.md#세-줄로-바꿔-보기)

</details>

설치 없이 시작하려면 [웹에서 실행하는 법](guide/start.md#웹에서-먼저-실행하기)을 보세요. 이미 Python과 GCC가 있다면 저장소를 내려받아 `run.py`가 있는 폴더에서 실행합니다.

```sh
python3 run.py array_sum
```

Windows에서는 `py run.py array_sum`을 쓰세요. Python만 있다면 뒤에 `--lang py`를 붙이면 됩니다.

## 책에서 읽고 있는 장 찾기

**장 제목**은 해당 장의 모든 예제와 실행 결과로, **가운데 칸**은 C 코드 한 편으로 연결됩니다. 책의 실전 문제와 추가로 고른 LeetCode 문제는 따로 풀 수 있습니다.

| 장별 예제 | 먼저 읽어 볼 코드 | 더 풀어 보기 |
|---|---|---|
| [01장 자료구조와 알고리즘](examples/01장_자료구조와_알고리즘/README.md) | [세 점수 중 최댓값 찾기](examples/01장_자료구조와_알고리즘/find_max.c) | [반복 횟수 세기](syntax/c/04_loop.c) |
| [02장 자료구조를 위한 C언어 문법](examples/02장_자료구조를_위한_C언어_문법/README.md) | [세 점수의 합](examples/02장_자료구조를_위한_C언어_문법/array_sum.c) | [실전](practice/02장_자료구조를_위한_C언어_문법/README.md) · [LeetCode](leetcode/02장_자료구조를_위한_C언어_문법/README.md) |
| [03장 배열의 활용](examples/03장_배열의_활용/README.md) | [격자의 여덟 방향](examples/03장_배열의_활용/offset_array.c) | [실전](practice/03장_배열의_활용/README.md) · [LeetCode](leetcode/03장_배열의_활용/README.md) |
| [04장 연결 리스트](examples/04장_연결_리스트/README.md) | [단일 연결 리스트](examples/04장_연결_리스트/singly_linked_list.c) | [실전](practice/04장_연결_리스트/README.md) · [LeetCode](leetcode/04장_연결_리스트/README.md) |
| [05장 스택](examples/05장_스택/README.md) | [배열 스택](examples/05장_스택/array_stack.c) | [실전](practice/05장_스택/README.md) · [LeetCode](leetcode/05장_스택/README.md) |
| [06장 큐](examples/06장_큐/README.md) | [원형 큐의 빈칸](examples/06장_큐/circular_queue.c) | [실전](practice/06장_큐/README.md) · [LeetCode](leetcode/06장_큐/README.md) |
| [07장 트리](examples/07장_트리/README.md) | [루트가 찍히는 순서](examples/07장_트리/tree_traversal.c) | [실전](practice/07장_트리/README.md) · [LeetCode](leetcode/07장_트리/README.md) |
| [08장 우선순위 큐와 힙](examples/08장_우선순위_큐와_힙/README.md) | [가장 큰 값 꺼내기](examples/08장_우선순위_큐와_힙/priority_queue.c) | [실전](practice/08장_우선순위_큐와_힙/README.md) · [LeetCode](leetcode/08장_우선순위_큐와_힙/README.md) |
| [09장 정렬](examples/09장_정렬/README.md) | [4를 끼워 넣을 자리](examples/09장_정렬/insertion_sort.c) | [실전](practice/09장_정렬/README.md) · [LeetCode](leetcode/09장_정렬/README.md) |
| [10장 그래프](examples/10장_그래프/README.md) | [그래프의 방문 순서](examples/10장_그래프/graph_bfs.c) | [실전](practice/10장_그래프/README.md) · [LeetCode](leetcode/10장_그래프/README.md) |
| [11장 최단 경로](examples/11장_최단_경로/README.md) | [우회하면 더 짧은 길](examples/11장_최단_경로/dijkstra.c) | [실전](practice/11장_최단_경로/README.md) · [LeetCode](leetcode/11장_최단_경로/README.md) |
| [12장 백트래킹](examples/12장_백트래킹/README.md) | [합이 5인 부분집합](examples/12장_백트래킹/subset_sum.c) | [실전](practice/12장_백트래킹/README.md) · [LeetCode](leetcode/12장_백트래킹/README.md) |
| [13장 해시](examples/13장_해시/README.md) | [한 칸에 모인 세 값](examples/13장_해시/chaining_hash.c) | [실전](practice/13장_해시/README.md) · [LeetCode](leetcode/13장_해시/README.md) |
| [14장 동적 계획법](examples/14장_동적_계획법/README.md) | [계단 오르는 방법의 수](examples/14장_동적_계획법/climb_stairs.c) | [실전](practice/14장_동적_계획법/README.md) · [LeetCode](leetcode/14장_동적_계획법/README.md) |
| [15장 그리디](examples/15장_그리디/README.md) | [큰 동전부터 거슬러 주기](examples/15장_그리디/coin_change.c) | [실전](practice/15장_그리디/README.md) · [LeetCode](leetcode/15장_그리디/README.md) |

## 한 줄이 잘 읽히지 않을 때

| 막힌 곳 | 먼저 볼 자료 |
|---|---|
| `*p`, `&x`, `Node **head`가 헷갈려요 | [포인터](syntax/c/11_pointer.c) · [함수에 주소 넘기기](syntax/c/12_argument_passing.c) |
| `malloc`으로 만든 노드는 언제 지우나요? | [노드 세 개 만들고 해제하기](syntax/c/14_dynamic_memory.c) |
| 재귀 함수가 언제 돌아오는지 모르겠어요 | [호출 횟수 세기](syntax/c/16_recursion.c) |
| 스택에서 오류가 나거나 실행해도 조용해요 | [정상인 출력과 오류 구별하기](guide/help.md) |
| Python, C++, Java로도 따라가고 싶어요 | [예제 62개](examples/README.md) · [문법 24개 주제](syntax/README.md) |
| 부록처럼 AI와 함께 공부하고 싶어요 | [코드 한 줄 질문하기](prompts/syntax-tutor/01-explain-line.md) · [동작을 그림으로 따라가기](prompts/ds-simulator/README.md) · [질문 예시 32개](prompts/README.md) |

## 질문과 오류 제보

책을 읽다가 생긴 질문은 [카카오톡 오픈채팅방](https://open.kakao.com/o/gX0WnTCf)에 남겨 주세요. 예제 오류나 오탈자는 [GitHub Issues](https://github.com/dremdeveloper/barobaro_dsa/issues)에서 알려 주세요. **장과 파일 이름, 실행한 명령, 처음 나온 오류 한 줄**을 함께 적어 주시면 같은 상황을 확인하기 좋습니다.

**박경록**　 [블로그](https://kyungrokpark.tistory.com/) · [LinkedIn](https://www.linkedin.com/in/ultrasuperrok/) · [다른 책](https://store.kyobobook.co.kr/person/detail/1112299903) · [이메일](mailto:ultrasuperrok@gmail.com)
