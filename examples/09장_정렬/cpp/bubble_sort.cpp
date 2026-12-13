// 09.2  한 바퀴 동안 한 번도 바꾸지 않았다면 모든 이웃이 이미 순서대로 놓여 있습니다.
// bubble_sort.c를 C++로 옮긴 코드입니다.
#include <iostream>
#include <utility>  // swap

using namespace std;

void bubbleSort(int A[], int N) {
    // ❶ 패스 반복
    for (int i = 0; i <= N - 2; i++) {
        // ❷ 교환 발생 여부 초기화
        bool swapped = false;

        // ❸ 인접 원소 비교 범위
        for (int j = 0; j <= N - 2 - i; j++) {
            if (A[j] > A[j + 1]) {
                swap(A[j], A[j + 1]);
                // ❹ 교환 발생 표시
                swapped = true;
            }
        }

        // ❺ 교환이 없으면 조기 종료
        if (!swapped) {
            break;
        }
    }
}

void printArray(const int A[], int N) {
    for (int i = 0; i < N; i++) {
        cout << A[i] << ' ';
    }
    cout << '\n';
}

int main() {
    int A[] = {5, 1, 4, 2, 8};
    int N = sizeof(A) / sizeof(A[0]);

    cout << "정렬 전: ";
    printArray(A, N);

    bubbleSort(A, N);

    cout << "정렬 후: ";
    printArray(A, N);

    return 0;
}
