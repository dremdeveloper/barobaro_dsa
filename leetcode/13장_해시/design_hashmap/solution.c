/* 706. Design HashMap */
// 1과 1010은 1009로 나눈 나머지가 같습니다. 같은 버킷 안에서 키를 다시 비교합니다.
#include <stdlib.h>

#define BUCKETS 1009    /* 키를 1009로 나눈 나머지를 버킷 번호로 씁니다. */

typedef struct Entry {
    int key;
    int value;
    struct Entry *next;
} Entry;

typedef struct {
    Entry *buckets[BUCKETS];    /* 버킷마다 연결 리스트(체이닝)를 둡니다. */
} MyHashMap;

MyHashMap* myHashMapCreate(void) {
    return calloc(1, sizeof(MyHashMap));    /* 모든 버킷이 NULL로 시작합니다. */
}

void myHashMapPut(MyHashMap* obj, int key, int value) {
    Entry **head = &obj->buckets[key % BUCKETS];

    for (Entry *e = *head; e != NULL; e = e->next) {
        if (e->key == key) {
            e->value = value;   /* 이미 있으면 값만 바꿉니다. */
            return;
        }
    }

    Entry *e = malloc(sizeof(Entry));
    e->key = key;
    e->value = value;
    e->next = *head;            /* 리스트 맨 앞에 붙입니다. */
    *head = e;
}

int myHashMapGet(MyHashMap* obj, int key) {
    for (Entry *e = obj->buckets[key % BUCKETS]; e != NULL; e = e->next) {
        if (e->key == key) {
            return e->value;
        }
    }
    return -1;
}

void myHashMapRemove(MyHashMap* obj, int key) {
    Entry **link = &obj->buckets[key % BUCKETS];

    while (*link != NULL) {
        if ((*link)->key == key) {
            Entry *target = *link;
            *link = target->next;   /* 앞 노드가 다음 노드를 가리키게 합니다. */
            free(target);
            return;
        }
        link = &(*link)->next;
    }
}

void myHashMapFree(MyHashMap* obj) {
    for (int i = 0; i < BUCKETS; i++) {
        Entry *e = obj->buckets[i];
        while (e != NULL) {
            Entry *next = e->next;
            free(e);
            e = next;
        }
    }
    free(obj);
}
