[전체 목차](../../README.md) / [예제](../README.md) / 09장

# 09장 정렬

종이에 5, 1, 4, 2, 8을 적어 보세요. 5와 1의 순서를 맞춘 뒤 4를 넣으려면 어떤 숫자를 밀어야 할까요?

**4를 끼워 넣을 자리**　[insertion_sort.c](insertion_sort.c) · [실행 결과](results.md#insertion_sort)

```sh
python3 run.py insertion_sort
```

`run.py`가 있는 폴더에서 실행하세요. [처음 실행하는 법](../../guide/start.md) · [다른 언어로 실행하기](../README.md#실행하기)

## 예제

| 절 | C로 읽기 | 다른 언어 | 결과 |
|---|---|---|---|
| 09.2 | [bubble_sort.c](bubble_sort.c) <br> 이웃한 두 원소를 비교해 큰 값을 뒤로 보내는 버블 정렬 | [C++](bubble_sort.cpp) · [Java](BubbleSort.java) · [Python](bubble_sort.py) | [출력](results.md#bubble_sort) |
| 09.2 | [selection_sort.c](selection_sort.c) <br> 남은 구간에서 가장 작은 값을 골라 앞으로 보내는 선택 정렬 | [C++](selection_sort.cpp) · [Java](SelectionSort.java) · [Python](selection_sort.py) | [출력](results.md#selection_sort) |
| 09.2 | [insertion_sort.c](insertion_sort.c) <br> 앞쪽 정렬된 구간에 원소를 하나씩 끼워 넣는 삽입 정렬 | [C++](insertion_sort.cpp) · [Java](InsertionSort.java) · [Python](insertion_sort.py) | [출력](results.md#insertion_sort) |
| 09.3 | [merge_sort.c](merge_sort.c) <br> 반으로 나눠 정렬한 뒤 합치는 병합 정렬 | [C++](merge_sort.cpp) · [Java](MergeSort.java) · [Python](merge_sort.py) | [출력](results.md#merge_sort) |
| 09.3 | [quick_sort.c](quick_sort.c) <br> 맨 오른쪽 원소를 피벗으로 나누는 퀵 정렬 | [C++](quick_sort.cpp) · [Java](QuickSort.java) · [Python](quick_sort.py) | [출력](results.md#quick_sort) |
| 09.3 | [heap_sort.c](heap_sort.c) <br> 최대 힙을 만든 뒤 최댓값을 하나씩 뒤로 보내는 힙 정렬 | [C++](heap_sort.cpp) · [Java](HeapSort.java) · [Python](heap_sort.py) | [출력](results.md#heap_sort) |
| 09.4 | [counting_sort.c](counting_sort.c) <br> 값마다 개수를 센 뒤 누적합으로 자리를 정하는 계수 정렬 | [C++](counting_sort.cpp) · [Java](CountingSort.java) · [Python](counting_sort.py) | [출력](results.md#counting_sort) |
| 09.4 | [radix_sort.c](radix_sort.c) <br> 1의 자리부터 자릿수마다 계수 정렬을 반복하는 기수 정렬 | [C++](radix_sort.cpp) · [Java](RadixSort.java) · [Python](radix_sort.py) | [출력](results.md#radix_sort) |

## 한 군데 바꿔 보기

`insertionSort`에서 `A[j + 1] = key;` 바로 아래에 `printf("%d → %d번 칸\n", key, j + 1);`을 추가해 보세요.

<details>
<summary>결과와 이유</summary>

1, 4, 2, 8이 각각 0, 1, 1, 4번 칸으로 들어갑니다. 4가 들어갈 때는 5만 한 칸 이동합니다.

</details>

[문법 17번](../../syntax/c/17_compare_sort.c) · [한 단계씩 따라가기](../../prompts/ds-simulator/15-divide-conquer-sort.md) · [실전 문제](../../practice/09장_정렬/README.md) · [LeetCode](../../leetcode/09장_정렬/README.md)

## 다른 언어로 옮기면서 달라진 점

- **임시 배열** `merge_sort`, `counting_sort`, `radix_sort`의 C 코드은 `malloc`, `calloc`으로 임시 배열을 만들고 `free`로 돌려줍니다. C++ 버전은 `vector`를 써서 함수가 끝날 때 저절로 해제되게 했고, Java와 Python은 새 배열이나 리스트를 만들고 해제는 가비지 컬렉터에 맡깁니다.

- **출력 끝의 공백** C 코드은 숫자마다 뒤에 공백을 하나씩 붙여 출력해서 줄 끝에 공백이 남습니다. 세 언어 버전도 출력이 똑같도록 줄 끝 공백을 그대로 둡니다.

- **정수 나눗셈** `radix_sort`에서 자릿값을 구하는 `(A[i] / exp) % 10`은 Python에서 `(A[i] // exp) % 10`으로 씁니다. Python의 `/`는 소수가 나오는 나눗셈이기 때문입니다.

- **배열 넘기기** Java와 Python은 배열(리스트)을 넘기면 함수 안에서 바꾼 내용이 호출한 쪽에도 그대로 보이므로, C와 같은 모양으로 정렬 함수가 배열을 직접 고칩니다.

## 입력을 바꿀 때

여덟 정렬 함수에 길이 1부터 40까지의 무작위 배열 3,000개를 넣어 표준 라이브러리 `qsort` 결과와 비교했습니다. 같은 값이 많이 섞인 배열도 넣었고, 모두 같은 결과가 나왔습니다. 주소 검사기(AddressSanitizer)도 배열 밖 접근을 찾지 못했습니다.

`counting_sort`와 `radix_sort`는 0 이상의 정수만 정렬할 수 있습니다. 예를 들어 배열에 -3이 있으면 `counting_sort`는 `C[-3]`에, `radix_sort`는 `C[-3]` 같은 음수 칸에 접근해서 배열 밖을 건드립니다. 음수를 정렬하려면 가장 작은 값을 빼서 0부터 시작하도록 옮긴 뒤 정렬하고 다시 더해야 합니다.

`counting_sort`는 최댓값 K만큼 카운트 배열을 만듭니다. 값이 5개뿐이어도 그중 하나가 1,000,000이면 크기 1,000,001의 배열이 필요하므로, 값의 범위가 좁을 때 쓰는 정렬입니다.

`quick_sort`는 맨 오른쪽 원소를 피벗으로 고릅니다. 이미 정렬된 배열이나 모든 값이 같은 배열을 넣으면 한쪽 구간이 매번 원소 하나만 줄어들어 비교 횟수가 N(배열 길이)의 제곱에 비례하고, 재귀 깊이도 N까지 깊어집니다. 책의 예제 입력에서는 문제가 없습니다.

## 실행하기

[직접 컴파일하기](../README.md#실행하기) · [이 장의 출력 모아 보기](results.md)

---

[이전 장 · 우선순위 큐와 힙](../08장_우선순위_큐와_힙/README.md)　 /　 [다음 장 · 그래프](../10장_그래프/README.md)
