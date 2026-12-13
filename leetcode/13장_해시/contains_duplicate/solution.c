/* 217. Contains Duplicate */
// 처음 보는 값만 기록합니다. 이미 기록한 값을 다시 만나면 뒤를 더 확인할 필요가 없습니다.
#include <stdbool.h>
#include <stdlib.h>

/* 값만 저장하는 해시 집합입니다. 충돌이 나면 다음 칸을 봅니다. */
bool containsDuplicate(int* nums, int numsSize) {
    unsigned size = 1;
    while (size < 2u * (unsigned)numsSize) {
        size <<= 1;
    }
    unsigned mask = size - 1;
    int *keys = malloc(sizeof(int) * size);
    bool *used = calloc(size, sizeof(bool));
    bool found = false;

    for (int i = 0; i < numsSize && !found; i++) {
        unsigned slot = ((unsigned)nums[i] * 2654435761u) & mask;
        while (used[slot] && keys[slot] != nums[i]) {
            slot = (slot + 1) & mask;
        }

        if (used[slot]) {
            found = true;       /* 같은 값이 이미 들어 있습니다. */
        } else {
            used[slot] = true;
            keys[slot] = nums[i];
        }
    }

    free(keys);
    free(used);
    return found;
}
