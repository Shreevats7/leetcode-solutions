#include <stdio.h>

int maxProfit(int* prices, int pricesSize) {
    if (pricesSize <= 1) {
        return 0;
    }
    int minPrice = prices[0];
    int bestProfit = 0;
    for (int i = 1; i < pricesSize; i++) {
        if (prices[i] < minPrice) {
            minPrice = prices[i];
        } else {
            int profit = prices[i] - minPrice;
            if (profit > bestProfit) {
                bestProfit = profit;
            }
        }
    }
    return bestProfit;
}

int main(void) {
    // Typical case
    int p1[] = {7, 1, 5, 3, 6, 4};
    printf("Test 1 (typical): %d\n", maxProfit(p1, 6));

    // Edge case: decreasing prices (0 profit)
    int p2[] = {7, 6, 4, 3, 1};
    printf("Test 2 (decreasing): %d\n", maxProfit(p2, 5));

    return 0;
}