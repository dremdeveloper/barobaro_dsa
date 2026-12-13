/* 344. Reverse String */
// 왼쪽에서 하나, 오른쪽에서 하나씩 바꿉니다. 가운데 한 글자가 남으면 그대로 두세요.

void reverseString(char* s, int sSize) {
    char *left = s;
    char *right = s + sSize - 1;

    while (left < right) {
        char temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }
}
