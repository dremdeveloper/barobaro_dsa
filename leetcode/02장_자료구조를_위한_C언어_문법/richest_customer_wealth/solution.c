/* 1672. Richest Customer Wealth */
// 한 고객의 잔액을 다 더한 뒤에야 다른 고객과 비교할 수 있습니다. 행이 바뀌면 합도 새로 셉니다.

int maximumWealth(int** accounts, int accountsSize, int* accountsColSize) {
    int best = 0;

    for (int i = 0; i < accountsSize; i++) {
        int wealth = 0;

        for (int j = 0; j < accountsColSize[i]; j++) {
            wealth += accounts[i][j];
        }
        if (wealth > best) {
            best = wealth;
        }
    }
    return best;
}
