# include <stdio.h>
# include <stdbool.h>

bool is_leap_year(int year)
{
    if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0)
    {
        return true;
    }
    else
    {
        return false;
    }

}

int days_of_month(int year, int month)
{
    int days[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int day = days[month - 1];
    if (month == 2 && is_leap_year(year))
    {
        day++;
    }
    return day;
}

int main()
{
    int year = 0;
    int month = 0;
    scanf("%d%d", &year, &month);
    int days = days_of_month(year, month);
    printf("%d %d月有%d天", year, month, days);
    return 0;
}