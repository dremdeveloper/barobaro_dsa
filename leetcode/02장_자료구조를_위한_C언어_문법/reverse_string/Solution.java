// 344. Reverse String
// 왼쪽에서 하나, 오른쪽에서 하나씩 바꿉니다. 가운데 한 글자가 남으면 그대로 두세요.
class Solution {
    public void reverseString(char[] s) {
        int left = 0;
        int right = s.length - 1;

        while (left < right) {
            char temp = s[left];
            s[left] = s[right];
            s[right] = temp;
            left++;
            right--;
        }
    }
}
