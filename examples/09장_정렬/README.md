# 09장 정렬

| 절 | C 예제 | 결과 |
|---|---|---|
| 09.2 | [버블 정렬](c/bubble_sort.c) | [출력](results.md#bubble_sort) |
| 09.2 | [선택 정렬](c/selection_sort.c) | [출력](results.md#selection_sort) |
| 09.2 | [삽입 정렬](c/insertion_sort.c) | [출력](results.md#insertion_sort) |
| 09.3 | [병합 정렬](c/merge_sort.c) | [출력](results.md#merge_sort) |
| 09.3 | [퀵 정렬](c/quick_sort.c) | [출력](results.md#quick_sort) |
| 09.3 | [힙 정렬](c/heap_sort.c) | [출력](results.md#heap_sort) |
| 09.4 | [계수 정렬](c/counting_sort.c) | [출력](results.md#counting_sort) |
| 09.4 | [기수 정렬](c/radix_sort.c) | [출력](results.md#radix_sort) |

<details>
<summary>C++, Java, Python 코드</summary>

[언어별 실행 방법](../README.md#실행하기)

| 예제 | C++ | Java | Python |
|---|---|---|---|
| 버블 정렬 | [C++](cpp/bubble_sort.cpp) | [Java](java/BubbleSort.java) | [Python](python/bubble_sort.py) |
| 선택 정렬 | [C++](cpp/selection_sort.cpp) | [Java](java/SelectionSort.java) | [Python](python/selection_sort.py) |
| 삽입 정렬 | [C++](cpp/insertion_sort.cpp) | [Java](java/InsertionSort.java) | [Python](python/insertion_sort.py) |
| 병합 정렬 | [C++](cpp/merge_sort.cpp) | [Java](java/MergeSort.java) | [Python](python/merge_sort.py) |
| 퀵 정렬 | [C++](cpp/quick_sort.cpp) | [Java](java/QuickSort.java) | [Python](python/quick_sort.py) |
| 힙 정렬 | [C++](cpp/heap_sort.cpp) | [Java](java/HeapSort.java) | [Python](python/heap_sort.py) |
| 계수 정렬 | [C++](cpp/counting_sort.cpp) | [Java](java/CountingSort.java) | [Python](python/counting_sort.py) |
| 기수 정렬 | [C++](cpp/radix_sort.cpp) | [Java](java/RadixSort.java) | [Python](python/radix_sort.py) |

</details>

## 삽입 정렬에서 4가 들어갈 자리

5, 1, 4, 2, 8을 정렬하는 중입니다. 앞의 두 수를 1, 5로 정렬한 뒤 4를 끼워 넣으려면 5를 한 칸 뒤로 밀어야 합니다.

[`run.py`가 있는 폴더](../../guide/start.md#내-컴퓨터에서-실행하기)에서 [`insertion_sort.c`](c/insertion_sort.c)를 실행합니다.

```sh
python3 run.py insertion_sort
```

`insertionSort`에서 `A[j + 1] = key;` 바로 아래에 `printf("%d → %d번 칸\n", key, j + 1);`을 추가해 보세요.

<details>
<summary>실행 결과와 비교하기</summary>

1, 4, 2, 8이 각각 0, 1, 1, 4번 칸으로 들어갑니다. 4가 들어갈 때는 5만 한 칸 이동합니다.

</details>

[비교 함수](../../syntax/c/17_compare_sort.c)로 정렬 기준을 바꿀 수 있습니다. 배열을 나누는 기준은 [병합 정렬과 퀵 정렬](../../prompts/ds-simulator/15-divide-conquer-sort.md)에서 어떻게 다른지도 비교해 보세요.

## 입력을 바꿀 때

- 이 장의 계수 정렬과 기수 정렬에는 0 이상의 정수를 넣으세요. 음수를 넣으면 배열 인덱스가 음수가 될 수 있습니다.
- 계수 정렬은 최댓값이 K이면 K + 1칸이 필요합니다. 수가 다섯 개여도 그중 하나가 1,000,000이면 1,000,001칸을 잡습니다.
- 퀵 정렬에서는 맨 오른쪽 원소를 피벗으로 고릅니다. 이미 정렬된 배열이나 모든 값이 같은 배열에서는 한쪽 구간만 한 칸씩 줄어듭니다. 이때 비교 횟수는 O(N²), 재귀 깊이는 O(N)입니다.

## 언어별 차이

**임시 배열**

`merge_sort`, `counting_sort`, `radix_sort`의 C 코드는 `malloc`, `calloc`으로 임시 배열을 만들고 `free`로 돌려줍니다. C++ 버전은 `vector`를 써서 함수가 끝날 때 저절로 해제되게 했고, Java와 Python은 새 배열이나 리스트를 만들고 해제는 가비지 컬렉터에 맡깁니다.

**출력 끝의 공백**

C 코드는 숫자마다 뒤에 공백을 하나씩 붙여 출력해서 줄 끝에 공백이 남습니다. 세 언어 버전도 출력이 똑같도록 줄 끝 공백을 그대로 둡니다.

**정수 나눗셈**

`radix_sort`에서 자릿값을 구하는 `(A[i] / exp) % 10`은 Python에서 `(A[i] // exp) % 10`으로 씁니다. Python의 `/`는 소수가 나오는 나눗셈이기 때문입니다.

**배열 넘기기**

Java와 Python은 배열(리스트)을 넘기면 함수 안에서 바꾼 내용이 호출한 쪽에도 그대로 보이므로, C와 같은 모양으로 정렬 함수가 배열을 직접 고칩니다.

## 연습 문제

- [회의 일정 겹침 확인하기 외 1문제](../../practice/09장_정렬/README.md)
- [LeetCode에서 고른 세 문제](../../leetcode/09장_정렬/README.md)
