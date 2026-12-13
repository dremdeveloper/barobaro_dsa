// 13장 실전 01  단어 등장 횟수 세기
// 버킷을 번호순으로 출력하면 첫 등장 순서가 보존될까요?

#include <stdio.h>
#include <string.h>

#define BUCKETS 101
typedef struct {
    char word[21];
    int count, next;
} Entry;

static unsigned hash(const char *s) {
    unsigned h = 0;
    while (*s) {
        h = (h * 31 + (unsigned char)*s) % BUCKETS;
        s++;
    }
    return h;
}

int main(void) {
    int n, size = 0, head[BUCKETS];
    Entry entries[100];
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) return 1;
    for (int i = 0; i < BUCKETS; i++) head[i] = -1;

    for (int i = 0; i < n; i++) {
        char word[21];
        if (scanf("%20s", word) != 1) return 1;
        unsigned bucket = hash(word);
        int j = head[bucket];
        while (j != -1 && strcmp(entries[j].word, word) != 0) j = entries[j].next;
        if (j == -1) {
            // 배열에는 처음 등장한 순서대로, 버킷에는 검색하기 좋게 맨 앞에 둡니다.
            j = size++;
            strcpy(entries[j].word, word);
            entries[j].count = 0;
            entries[j].next = head[bucket];
            head[bucket] = j;
        }
        entries[j].count++;
    }
    for (int i = 0; i < size; i++) printf("%s %d\n", entries[i].word, entries[i].count);
    return 0;
}
