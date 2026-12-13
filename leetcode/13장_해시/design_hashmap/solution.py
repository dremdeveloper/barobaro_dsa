# 706. Design HashMap
# 1과 1010은 1009로 나눈 나머지가 같습니다. 같은 버킷 안에서 키를 다시 비교합니다.

BUCKETS = 1009      # 키를 1009로 나눈 나머지를 버킷 번호로 씁니다.


class MyHashMap:
    def __init__(self):
        # 버킷마다 [키, 값] 쌍의 리스트를 둡니다. dict는 쓰지 않습니다.
        self.buckets = [[] for _ in range(BUCKETS)]

    def put(self, key: int, value: int) -> None:
        bucket = self.buckets[key % BUCKETS]
        for pair in bucket:
            if pair[0] == key:
                pair[1] = value
                return
        bucket.append([key, value])

    def get(self, key: int) -> int:
        for k, v in self.buckets[key % BUCKETS]:
            if k == key:
                return v
        return -1

    def remove(self, key: int) -> None:
        bucket = self.buckets[key % BUCKETS]
        for i, pair in enumerate(bucket):
            if pair[0] == key:
                bucket.pop(i)
                return
