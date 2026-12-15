#include <iostream>
#include <cmath>

double daily_rate(double hourly_rate) {
    return hourly_rate * 8;
}

double apply_discount(double before_discount, double discount) {
    double prize_after_discount;
    prize_after_discount = before_discount - (discount/100 * before_discount);
    return prize_after_discount;
}

// monthly_rate calculates the monthly rate, given an hourly rate and a discount
// The returned monthly rate is rounded up to the nearest integer.
int monthly_rate(double hourly_rate, double discount) {
    double day_rate = daily_rate(hourly_rate);
    double month_rate = day_rate * 22;
    double discounted = apply_discount(month_rate,discount);
    int final_prize = std::ceil(discounted);
    return final_prize;
}

// days_in_budget calculates the number of workdays given a budget, hourly rate,
// and discount The returned number of days is rounded down (take the floor) to
// the next integer.
int days_in_budget(int budget, double hourly_rate, double discount) {
    double Day_rate = daily_rate(hourly_rate);
    double discounted = apply_discount(Day_rate,discount);
    double work_days = budget/discounted;
    int rounded_days = (std::floor(work_days));
    return rounded_days;
}
