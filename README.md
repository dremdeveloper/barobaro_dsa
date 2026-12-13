<img src="assets/cover.jpg" alt="바로바로 자료구조 알고리즘 C언어 편 표지" width="180" align="right">

# 바로바로 자료구조 알고리즘 C언어 편

안녕하세요. 이 책을 쓴 박경록입니다.

책에 실린 C 예제를 장별로 모았습니다. 같은 예제를 C++, Java, Python으로도 옮겼습니다.

C가 처음이라면 [2장의 배열 예제](guide/start.md)부터 같이 해 봅시다. 설치 없이 웹에서 실행할 수 있습니다.

## 폴더 구조

[5장 스택](examples/05장_스택/)을 열어 볼까요? 책에 실린 [배열 스택 코드](examples/05장_스택/c/array_stack.c)는 `c`에, [같은 예제의 Python 코드](examples/05장_스택/python/array_stack.py)는 `python`에 있습니다. 장 끝의 [실전 문제 풀이](practice/05장_스택/)는 `practice`에서 찾으세요.

```text
barobaro_dsa/
├── examples/   본문 예제 (1~15장)
│   └── 05장_스택/
│       ├── c/          C
│       ├── cpp/        C++
│       ├── java/       Java
│       ├── python/     Python
│       ├── README.md   예제 설명
│       └── results.md  실행 결과
├── practice/   실전 문제와 C 풀이
├── leetcode/   장별 추가 문제
├── syntax/     언어별 문법 예제
├── guide/      실행 안내와 진도표
├── prompts/    부록의 AI 질문 예시
├── tests/      예제와 링크 검사
├── assets/     책 표지와 실습 그림
├── .github/    오류 제보 양식
└── run.py      예제와 실전 문제 실행
```

<details>
<summary>내 컴퓨터에서 5장 예제 찾고 실행하기</summary>

[실습 환경을 준비한 뒤](guide/start.md#내-컴퓨터에서-실행하기) `run.py`가 보이는 폴더에서 터미널을 열고 다음 명령을 입력하세요. Windows에서는 `python3` 대신 `py`를 씁니다.

```sh
python3 run.py 05
```

5장의 C 예제와 실전 문제 이름 옆에 파일 경로가 나옵니다. Python 예제만 찾으려면 `python3 run.py 05 --lang py`를 입력하세요.

첫 번째 실전 문제인 ‘2진수 변환하기’를 실행해 봅시다.

```sh
python3 run.py 05-01
```

예제 입력 파일에서 13을 읽어 2진수로 바꾼 `1101`을 출력합니다.

</details>

## 예제 코드

| 장 | 예제 | 문제 |
|---:|---|---:|
| 1 | [자료구조와 알고리즘](examples/01장_자료구조와_알고리즘/) | — |
| 2 | [자료구조를 위한 C언어 문법](examples/02장_자료구조를_위한_C언어_문법/) | [2문제](practice/02장_자료구조를_위한_C언어_문법/README.md) |
| 3 | [배열의 활용](examples/03장_배열의_활용/) | [2문제](practice/03장_배열의_활용/README.md) |
| 4 | [연결 리스트](examples/04장_연결_리스트/) | [1문제](practice/04장_연결_리스트/README.md) |
| 5 | [스택](examples/05장_스택/) | [3문제](practice/05장_스택/README.md) |
| 6 | [큐](examples/06장_큐/) | [1문제](practice/06장_큐/README.md) |
| 7 | [트리](examples/07장_트리/) | [2문제](practice/07장_트리/README.md) |
| 8 | [우선순위 큐와 힙](examples/08장_우선순위_큐와_힙/) | [2문제](practice/08장_우선순위_큐와_힙/README.md) |
| 9 | [정렬](examples/09장_정렬/) | [2문제](practice/09장_정렬/README.md) |
| 10 | [그래프](examples/10장_그래프/) | [3문제](practice/10장_그래프/README.md) |
| 11 | [최단 경로](examples/11장_최단_경로/) | [2문제](practice/11장_최단_경로/README.md) |
| 12 | [백트래킹](examples/12장_백트래킹/) | [2문제](practice/12장_백트래킹/README.md) |
| 13 | [해시](examples/13장_해시/) | [2문제](practice/13장_해시/README.md) |
| 14 | [동적 계획법](examples/14장_동적_계획법/) | [2문제](practice/14장_동적_계획법/README.md) |
| 15 | [그리디](examples/15장_그리디/) | [2문제](practice/15장_그리디/README.md) |

## 실습 자료

책의 [30일 진도표](guide/plan.md)에 그날 연습할 코드를 연결했습니다. [전체 예제 목록](examples/README.md)에서는 장별 실행 결과를, [실전 문제](practice/README.md)에서는 힌트와 C 풀이를 볼 수 있습니다.

- `*p`와 `&x`의 차이가 가물가물할 때는 [포인터 예제](syntax/c/11_pointer.c)를 열어 보세요. [문법 예제](syntax/README.md)에는 이런 짧은 프로그램을 주제별로 모았습니다.
- 책의 실전 문제를 다 푸셨다면 [LeetCode 문제](leetcode/README.md)에도 도전해 보세요. 2장부터 각 장에 세 문제씩 골랐습니다.
- 부록에서 소개한 [AI에 질문하는 예시](prompts/README.md)는 복사해서 쓰실 수 있습니다.

## 질문과 오류 제보

실행이 잘 안 될 때는 [화면에 나온 오류 메시지](guide/help.md)부터 살펴보세요. 책을 읽다가 궁금한 점은 [카카오톡 오픈채팅방](https://open.kakao.com/o/gX0WnTCf)에 남겨 주세요.

책이나 코드에서 잘못된 부분을 발견하시면 [GitHub Issues](https://github.com/dremdeveloper/barobaro_dsa/issues)나 [이메일](mailto:ultrasuperrok@gmail.com)로 알려 주세요. 어느 장의 어떤 파일인지 적어 주시면 확인하는 데 큰 도움이 됩니다.

## 저자

이 책은 골든래빗에서 펴냈습니다. 제가 쓴 다른 책은 [교보문고](https://store.kyobobook.co.kr/person/detail/1112299903)에서 보실 수 있습니다. [블로그](https://kyungrokpark.tistory.com/)와 [LinkedIn](https://www.linkedin.com/in/ultrasuperrok/)에서도 뵙겠습니다.
