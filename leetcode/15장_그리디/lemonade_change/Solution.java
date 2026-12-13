// 860. Lemonade Change
// 15달러를 거슬러 줄 때는 10달러짜리부터 써 보세요. 다음 손님을 위해 5달러짜리를 아낄 수 있습니다.

class Solution {
    public boolean lemonadeChange(int[] bills) {
        int five = 0;
        int ten = 0;

        for (int bill : bills) {
            if (bill == 5) {
                five++;
            } else if (bill == 10) {
                if (five == 0) {
                    return false;
                }
                five--;
                ten++;
            } else {                        // 20달러: 10 + 5를 먼저 씁니다.
                if (ten > 0 && five > 0) {
                    ten--;
                    five--;
                } else if (five >= 3) {
                    five -= 3;
                } else {
                    return false;
                }
            }
        }
        return true;
    }
}
