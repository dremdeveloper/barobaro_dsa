// 06.3  4로 나눈 나머지는 0, 1, 2, 3을 반복합니다. 다섯 번째에 처음과 같은 값이 나오는지 보세요.

#include <stdio.h>

// ❶ 배열 크기를 4로 정의
#define MAX_SIZE 4

int main()
{
  int arr[MAX_SIZE] = {10, 20, 30, 40};

  // ❷ i를 MAX_SIZE로 나눈 나머지를 인덱스로 사용
  for (int i = 0; i < 8; i++)
  {
    int idx = i % MAX_SIZE;
    printf("i = %d, idx = %d, val = %d\n", i, idx, arr[idx]);
  }
  return 0;
}
