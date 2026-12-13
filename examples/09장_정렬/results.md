# 09장 정렬 실행 결과

[09장 정렬 예제](README.md)를 C로 실행한 결과입니다. 줄 끝의 공백은 생략했습니다. [실행 환경을 준비한 뒤](../../guide/start.md) `run.py`가 있는 폴더에서 명령을 입력하세요.

## bubble_sort

[이웃한 두 원소를 비교해 큰 값을 뒤로 보내는 버블 정렬](c/bubble_sort.c)

```sh
python3 run.py bubble_sort
```

```text
정렬 전: 5 1 4 2 8
정렬 후: 1 2 4 5 8
```

## selection_sort

[남은 구간에서 가장 작은 값을 골라 앞으로 보내는 선택 정렬](c/selection_sort.c)

```sh
python3 run.py selection_sort
```

```text
정렬 전: 64 25 12 22 11
정렬 후: 11 12 22 25 64
```

## insertion_sort

[앞쪽 정렬된 구간에 원소를 하나씩 끼워 넣는 삽입 정렬](c/insertion_sort.c)

```sh
python3 run.py insertion_sort
```

```text
정렬 전: 5 1 4 2 8
정렬 후: 1 2 4 5 8
```

## merge_sort

[반으로 나눠 정렬한 뒤 합치는 병합 정렬](c/merge_sort.c)

```sh
python3 run.py merge_sort
```

```text
정렬 전: 38 27 43 3 9 82 10
정렬 후: 3 9 10 27 38 43 82
```

## quick_sort

[맨 오른쪽 원소를 피벗으로 나누는 퀵 정렬](c/quick_sort.c)

```sh
python3 run.py quick_sort
```

```text
정렬 전: 9 5 6 4 7
정렬 후: 4 5 6 7 9
```

## heap_sort

[최대 힙을 만든 뒤 최댓값을 하나씩 뒤로 보내는 힙 정렬](c/heap_sort.c)

```sh
python3 run.py heap_sort
```

```text
정렬 전: 9 5 6 4 7
정렬 후: 4 5 6 7 9
```

## counting_sort

[값마다 개수를 센 뒤 누적합으로 자리를 정하는 계수 정렬](c/counting_sort.c)

```sh
python3 run.py counting_sort
```

```text
정렬 전: 5 9 6 4 7
정렬 후: 4 5 6 7 9
```

## radix_sort

[1의 자리부터 자릿수마다 계수 정렬을 반복하는 기수 정렬](c/radix_sort.c)

```sh
python3 run.py radix_sort
```

```text
정렬 전: 170 45 75 90 802
정렬 후: 45 75 90 170 802
```
