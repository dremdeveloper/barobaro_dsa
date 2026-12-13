[전체 목차](../../README.md) / [예제](../README.md) / 13장

# 13장 해시

10, 17, 24를 각각 7로 나눠 보세요. 셋 다 나머지가 3입니다. 한 칸에 세 값을 어떻게 담을까요?

**한 칸에 모인 세 값**　[chaining_hash.c](chaining_hash.c) · [실행 결과](results.md#chaining_hash)

```sh
python3 run.py chaining_hash
```

`run.py`가 있는 폴더에서 실행하세요. [처음 실행하는 법](../../guide/start.md) · [다른 언어로 실행하기](../README.md#실행하기)

## 예제

| 절 | C로 읽기 | 다른 언어 | 결과 |
|---|---|---|---|
| 13.2 | [multiplication_hash.c](multiplication_hash.c) <br> `key × 0.618034`의 소수 부분에 8을 곱해 버킷을 고르는 곱셈법 해시 | [C++](multiplication_hash.cpp) · [Java](MultiplicationHash.java) · [Python](multiplication_hash.py) | [출력](results.md#multiplication_hash) |
| 13.3 | [chaining_hash.c](chaining_hash.c) <br> 나머지 연산(`key % 7`)으로 버킷을 고르고, 충돌한 키를 연결 리스트 앞에 붙이는 체이닝 해시 | [C++](chaining_hash.cpp) · [Java](ChainingHash.java) · [Python](chaining_hash.py) | [출력](results.md#chaining_hash) |

## 한 군데 바꿔 보기

마지막에 `insert(31);`을 추가하고, 17을 찾을 때 만나는 값을 순서대로 적어 보세요.

<details>
<summary>결과와 이유</summary>

31 → 24 → 17 순입니다. 새로 들어온 값이 리스트 맨 앞에 붙습니다. 버킷 번호가 같아도 키는 하나씩 비교합니다.

</details>

[문법 11번](../../syntax/c/11_pointer.c) · [한 단계씩 따라가기](../../prompts/ds-simulator/10-hash-table.md) · [실전 문제](../../practice/13장_해시/README.md) · [LeetCode](../../leetcode/13장_해시/README.md)

## 다른 언어로 옮기면서 달라진 점

- **hash라는 이름** C++에는 `std::hash`가 있어서 `using namespace std`를 쓰면 `hash(key)`가 어느 것인지 정할 수 없다는 컴파일 오류가 납니다. 그래서 `multiplication_hash.cpp`는 `using namespace std` 없이 `std::cout`을 씁니다. Python은 내장 함수 `hash`를 가리지 않도록 이름을 `hash_function`으로 바꿨습니다.

- **참과 거짓** C 코드의 `search`와 `insert`는 1과 0을 돌려줍니다. Java와 Python 버전은 `true`/`false`(`True`/`False`)를 돌려주고, C++ 버전은 C와 같이 `int`를 돌려줍니다.

- **음수 키의 나머지** C, C++, Java에서 `-3 % 7`은 -3이지만 Python에서는 4입니다. 그래서 음수 키를 넣으면 Python 버전만 배열 범위 안의 버킷을 고릅니다. 책 예제의 키는 모두 양수라 출력은 같습니다.

- **노드 해제** C 코드의 `freeTable`은 C++ 버전에서 `delete`를 쓰는 함수로 남겼고, Java와 Python에는 없습니다.

## 입력을 바꿀 때

두 예제 모두 책의 실행 결과와 출력이 같고, `chaining_hash`의 C++ 버전과 C 코드은 누수 검사기에서 문제가 나오지 않았습니다.

두 예제 모두 키가 0 이상이라고 가정합니다. `chaining_hash.c`에 -3을 넣으면 `-3 % 7`이 -3이라 `table[-3]`에 접근하고, `multiplication_hash.c`에 -10을 넣으면 소수 부분이 음수가 되어 `hash(-10)`이 -1을 돌려줍니다. 둘 다 배열 밖을 건드리므로, 음수 키를 받으려면 버킷 번호가 음수일 때 M을 더해 주어야 합니다.

`multiplication_hash.c`는 충돌을 처리하지 않습니다. 키 0부터 30까지 버킷을 계산해 보면 1과 9가 모두 4번 버킷으로 가는 것처럼 충돌이 흔하고, 이미 찬 버킷에 넣으면 `insert`가 0을 돌려주는데 `main`은 그 값을 확인하지 않습니다. 예제의 키 10, 17, 24는 각각 1, 4, 6번 버킷으로 가서 충돌하지 않습니다. 이 예제는 곱셈법으로 버킷을 고르는 방법을 보이는 코드로 읽으면 됩니다.

## 실행하기

[직접 컴파일하기](../README.md#실행하기) · [이 장의 출력 모아 보기](results.md)

---

[이전 장 · 백트래킹](../12장_백트래킹/README.md)　 /　 [다음 장 · 동적 계획법](../14장_동적_계획법/README.md)
