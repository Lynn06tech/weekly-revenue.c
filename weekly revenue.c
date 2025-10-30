/*
Name:Wamagata Lynn Njeri
Reg No:CT101/G/26423/25
Description:weeklyrevenuetracker
*/
#include <stdio.h>
int main() {
    float revenue[7];
    float totalRevenue = 0.0, averageRevenue;

    for (int i = 0; i < 7; i++) {
        printf("Enter revenue for day %d: ", i + 1);
        scanf("%f", &revenue[i]);
        totalRevenue += revenue[i];
    }

    averageRevenue = totalRevenue / 7;

    printf("Total weekly revenue: %.2f\n", totalRevenue);
    printf("Average daily revenue: %.2f\n", averageRevenue);

    return 0;
}
