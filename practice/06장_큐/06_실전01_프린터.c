// 06장 실전 01  공용 프린터 대기열 처리하기
// 작업을 전부 꺼낸 직후 새 요청이 들어오면 어디에 붙여야 할까요?

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Job {
    char name;
    struct Job *next;
} Job;

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n < 0) return 1;
    Job *front = NULL, *rear = NULL;
    int done = 0;
    while (done < n) {
        char command[6];
        if (scanf("%5s", command) != 1) break;
        if (strcmp(command, "ADD") == 0) {
            char name;
            if (scanf(" %c", &name) != 1) break;
            Job *job = malloc(sizeof *job);
            if (!job) break;
            *job = (Job){name, NULL};
            if (rear) rear->next = job;
            else front = job;  // 첫 작업은 맨 앞이면서 맨 뒤입니다.
            rear = job;
            printf("Add : %c\n", name);
        } else if (strcmp(command, "PRINT") == 0) {
            if (front == NULL) {
                puts("Empty");
            } else {
                Job *job = front;
                front = front->next;
                if (!front) rear = NULL;  // 마지막 작업을 꺼내면 양쪽을 모두 비웁니다.
                printf("Complete : %c\n", job->name);
                free(job);
            }
        } else break;
        done++;
    }
    while (front) {
        Job *next = front->next;
        free(front);
        front = next;
    }
    return done == n ? 0 : 1;
}
