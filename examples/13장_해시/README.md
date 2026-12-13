# 13장 해시

| 절 | C 예제 | 결과 |
|---|---|---|
| 13.2 | [곱셈법으로 버킷 고르기](c/multiplication_hash.c) | [출력](results.md#multiplication_hash) |
| 13.3 | [체이닝으로 충돌 처리하기](c/chaining_hash.c) | [출력](results.md#chaining_hash) |

<details>
<summary>C++, Java, Python 코드</summary>

[언어별 실행 방법](../README.md#실행하기)

| 예제 | C++ | Java | Python |
|---|---|---|---|
| 곱셈법으로 버킷 고르기 | [C++](cpp/multiplication_hash.cpp) | [Java](java/MultiplicationHash.java) | [Python](python/multiplication_hash.py) |
| 체이닝으로 충돌 처리하기 | [C++](cpp/chaining_hash.cpp) | [Java](java/ChainingHash.java) | [Python](python/chaining_hash.py) |

</details>

## 3번 버킷에 31을 더 넣으면

10, 17, 24를 각각 7로 나눈 나머지는 모두 3입니다. 체이닝 방식에서는 세 값을 3번 버킷의 연결 리스트에 담습니다.

[`run.py`가 있는 폴더](../../guide/start.md#내-컴퓨터에서-실행하기)에서 [`chaining_hash.c`](c/chaining_hash.c)를 실행합니다.

```sh
python3 run.py chaining_hash
```

`insert(24);` 바로 다음에 `insert(31);`을 추가하고, 17을 찾을 때 만나는 값을 순서대로 적어 보세요.

<details>
<summary>실행 결과와 비교하기</summary>

31 → 24 → 17 순입니다. 새로 들어온 값이 리스트 맨 앞에 붙습니다. 버킷 번호가 같아도 키는 하나씩 비교합니다.

</details>

한 버킷의 다음 노드는 [포인터](../../syntax/c/11_pointer.c)로 찾습니다. [충돌 처리 과정을 그릴 때](../../prompts/ds-simulator/10-hash-table.md)는 같은 키를 체이닝과 선형 조사 방식에 각각 넣어 보세요.

## 입력을 바꿀 때

두 예제의 키는 0 이상의 정수입니다. C에서 `-3 % 7`은 -3이므로 `chaining_hash.c`에 -3을 넣으면 `table[-3]`에 접근하게 됩니다. `multiplication_hash.c`에서도 `hash(-10)`은 -1이 됩니다.

곱셈법 예제에서 1과 9는 모두 4번 버킷으로 갑니다. 먼저 1을 넣고 9를 넣으면 두 번째 `insert`가 0을 돌려줍니다. 이 파일의 `main`에서는 반환값을 확인하지 않으므로, 충돌을 확인하려면 `insert`의 반환값을 출력해 보세요.

## 언어별 차이

**hash라는 이름**

C++에는 `std::hash`가 있어서 `using namespace std`를 쓰면 `hash(key)`가 어느 것인지 정할 수 없다는 컴파일 오류가 납니다. 그래서 `multiplication_hash.cpp`는 `using namespace std` 없이 `std::cout`을 씁니다. Python은 내장 함수 `hash`를 가리지 않도록 이름을 `hash_function`으로 바꿨습니다.

**참과 거짓**

C 코드의 `search`와 `insert`는 1과 0을 돌려줍니다. Java와 Python 버전은 `true`/`false`(`True`/`False`)를 돌려주고, C++ 버전은 C와 같이 `int`를 돌려줍니다.

**음수 키의 나머지**

C, C++, Java에서 `-3 % 7`은 -3이지만 Python에서는 4입니다. 그래서 음수 키를 넣으면 Python 버전만 배열 범위 안의 버킷을 고릅니다. 책 예제의 키는 모두 양수라 출력은 같습니다.

**노드 해제**

C 코드의 `freeTable`은 C++ 버전에서 `delete`를 쓰는 함수로 남겼고, Java와 Python에는 없습니다.

## 연습 문제

- [단어 등장 횟수 세기 외 1문제](../../practice/13장_해시/README.md)
- [LeetCode에서 고른 세 문제](../../leetcode/13장_해시/README.md)
