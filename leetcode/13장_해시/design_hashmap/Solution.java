// 706. Design HashMap
// 1과 1010은 1009로 나눈 나머지가 같습니다. 같은 버킷 안에서 키를 다시 비교합니다.

class MyHashMap {
    private static final int BUCKETS = 1009;    // 키를 1009로 나눈 나머지를 버킷 번호로 씁니다.

    private static class Entry {
        int key;
        int value;
        Entry next;

        Entry(int key, int value, Entry next) {
            this.key = key;
            this.value = value;
            this.next = next;
        }
    }

    private final Entry[] buckets = new Entry[BUCKETS];

    public MyHashMap() {
    }

    public void put(int key, int value) {
        int b = key % BUCKETS;
        for (Entry e = buckets[b]; e != null; e = e.next) {
            if (e.key == key) {
                e.value = value;
                return;
            }
        }
        buckets[b] = new Entry(key, value, buckets[b]);
    }

    public int get(int key) {
        for (Entry e = buckets[key % BUCKETS]; e != null; e = e.next) {
            if (e.key == key) {
                return e.value;
            }
        }
        return -1;
    }

    public void remove(int key) {
        int b = key % BUCKETS;
        Entry prev = null;
        for (Entry e = buckets[b]; e != null; prev = e, e = e.next) {
            if (e.key == key) {
                if (prev == null) {
                    buckets[b] = e.next;
                } else {
                    prev.next = e.next;
                }
                return;
            }
        }
    }
}
