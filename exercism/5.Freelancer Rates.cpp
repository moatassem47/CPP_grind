// INFO: Headers from the standard library should be inserted at the top via
// #include <LIBRARY_NAME>
#include <cmath>
// daily_rate calculates the daily rate given an hourly rate
double daily_rate(double hourly_rate)
{
    double DRate = hourly_rate * 8.0;
    return DRate;
}

// apply_discount calculates the price after a discount
double apply_discount(double before_discount, double discount)
{
    double disc = 100 - discount;
    double price = before_discount * (disc / 100);
    return price;
}

// monthly_rate calculates the monthly rate, given an hourly rate and a discount
// The returned monthly rate is rounded up to the nearest integer.
double monthly_rate(double hourly_rate, double discount)
{
    double daily = 8 * hourly_rate;
    double month = 22 * daily;
    if (discount != 0)
    {
        double disc = 100 - discount; // calc the discount

        double hourlyAfter = hourly_rate * (disc / 100);
        double daily = 8 * hourlyAfter;
        double month = 22 * daily;
        month = ceil(month);
        return month;
    };

    double price = ceil(month);

    return price;
}

// days_in_budget calculates the number of workdays given a budget, hourly rate,
// and discount The returned number of days is rounded down (take the floor) to
// the next integer.
int days_in_budget(int budget, double hourly_rate, double discount)
{
    double daily = hourly_rate * 8;
    double daily_disc = apply_discount(daily, discount);
    double days = budget / daily_disc;
    return days;
}
