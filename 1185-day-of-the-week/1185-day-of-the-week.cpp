class Solution {
public:
    bool isLeap(int year) {
        return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
    }

    string dayOfTheWeek(int day, int month, int year) {
        vector <string> days = {
            "Friday", "Saturday", "Sunday", "Monday", 
            "Tuesday", "Wednesday", "Thursday"
        };
        vector<int> monthDays = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        
        int totalDays = 0;
        for (int y = 1971; y < year; ++y) {
            totalDays += isLeap(y) ? 366 : 365;
        }

        for (int m = 0; m < month - 1; ++m) {
            totalDays += monthDays[m];
        }
        
        if (month > 2 && isLeap(year)) {
            totalDays += 1;
        }
        
        totalDays += day - 1;
        
        return days[totalDays % 7];
    }
};