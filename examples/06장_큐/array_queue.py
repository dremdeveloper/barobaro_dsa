# 06.2  앞에서 값을 꺼내도 뒤쪽 위치는 그대로입니다. 배열 끝에 닿으면 앞에 빈칸이 있어도 넣지 못합니다.
# array_queue.c를 Python으로 옮긴 코드입니다.
# 실제로 큐가 필요할 때는 collections.deque를 쓰지만, 여기서는 C 코드처럼 배열과 front, rear로 만듭니다.
MAX_SIZE = 100


# 큐 클래스 정의
class Queue:
    def __init__(self):
        self.data = [0] * MAX_SIZE
        self.front = 0      # 큐 초기화
        self.rear = -1


# 큐가 비어 있는지 확인하는 함수
def is_empty(q):
    return q.front == q.rear + 1


# 큐가 가득 찼는지 확인하는 함수
def is_full(q):
    return q.rear == MAX_SIZE - 1


# 큐에 원소를 추가하는 함수
def enqueue(q, value):
    if is_full(q):
        print(f"Error : Queue is full. Cannot enqueue {value}.")
        return
    q.rear += 1
    q.data[q.rear] = value
    print(f"Enqueued : {value}")


# 큐에서 원소를 삭제하고 반환하는 함수
def dequeue(q):
    if is_empty(q):
        print("Error : Queue is empty. Cannot dequeue.")
        return -1   # 오류 값 반환
    value = q.data[q.front]
    q.front += 1
    return value


# ❶ 큐를 초기화합니다
q = Queue()

# ❷ enqueue 동작 확인
enqueue(q, 10)
enqueue(q, 20)
enqueue(q, 30)

# ❸ dequeue 동작 확인
print(f"Dequeued : {dequeue(q)}")
print(f"Dequeued : {dequeue(q)}")
print(f"Dequeued : {dequeue(q)}")

# ❹ 큐가 비어 있을 때 테스트
result = dequeue(q)
if result != -1:
    print(f"Dequeued : {result}")
