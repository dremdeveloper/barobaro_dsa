# 860. Lemonade Change
# 15달러를 거슬러 줄 때는 10달러짜리부터 써 보세요. 다음 손님을 위해 5달러짜리를 아낄 수 있습니다.
from typing import List


class Solution:
    def lemonadeChange(self, bills: List[int]) -> bool:
        five = ten = 0

        for bill in bills:
            if bill == 5:
                five += 1
            elif bill == 10:
                if five == 0:
                    return False
                five -= 1
                ten += 1
            elif ten > 0 and five > 0:  # 20달러: 10 + 5를 먼저 씁니다.
                ten -= 1
                five -= 1
            elif five >= 3:
                five -= 3
            else:
                return False
        return True
