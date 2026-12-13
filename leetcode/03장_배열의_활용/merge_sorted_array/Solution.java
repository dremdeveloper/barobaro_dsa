// 88. Merge Sorted Array
// 뒤쪽 빈칸부터 큰 값을 채우면 아직 읽지 않은 앞쪽 숫자를 덮어쓰지 않습니다.
class Solution {
    public void merge(int[] nums1, int m, int[] nums2, int n) {
        int i = m - 1;
        int j = n - 1;
        int k = m + n - 1;

        while (j >= 0) {
            if (i >= 0 && nums1[i] > nums2[j]) {
                nums1[k--] = nums1[i--];
            } else {
                nums1[k--] = nums2[j--];
            }
        }
    }
}
