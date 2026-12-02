#include <stdio.h>
#include <string.h>
#include <stdbool.h>
const int daysPerMonth[50] = {31,28,31,30,31,30,31,31,30,31,30,31};

struct date {
    int month;
    int day;
    int year;
};

struct time {
    int hour;
    int minute;
    int second;
};

bool isLeapYear(struct date d){
    if ((d.year%4 == 0 % d.year%100 !=0) || (d.year%400==0)){
        return true;
    }
    else {
        return false;
    }
};

int getMaxDay(struct date d){
    if (isLeapYear(d) && d.day == 2){
        return 29;
    }
    else{
        return daysPerMonth[d.month-1];
    }
};

bool isValidDay(struct date d){
    if (d.month>0 && d.month<13 && d.year>0 && d.year<10000 && d.day>0 && d.day<getMaxDay(d)+1){
        return true;
    }
    else {
        return false;
    }
}

bool isValidTime(struct time t){
    if (t.second>-1 && t.second <60 && t.minute>-1 && t.minute<60 && t.hour>-1 && t.hour<24){
        return true;
    }
    else {
        return false;
    }
}


struct date dateUpdate(struct date today){
    today.day++;
    if (today.day > daysPerMonth[today.month-1]){
        if (isLeapYear(today) && today.day<30){
            return today;
        }
        today.day = 1;
        today.month++;
        if (today.month > 12){
            today.month = 1;
            today.year++;
        }
    }
    return today;
}

struct time timeUpdate(struct time t){
    t.second++;
    if (t.second >59){
        t.second = 0; 
        t.minute++;
        if (t.minute >59){
            t.minute=0;
            t.hour++;
            if (t.hour>23){
                t.hour=0;
            }
        }
    }
    return t;
}

int main(void){
    struct date today;
    struct time current; 
    printf("=== Time Machine ===\n");
    do{
        printf("Enter your Date(DDMMYYY): ");
        scanf("%i%i%i",&today.day,&today.month,&today.year);
        if (!isValidDay(today)){
            printf("Invalid date, try again!\n");
        }
    }
    while (!isValidDay(today));
    do{
        printf("Enter your Time(HH:MM:SS): ");
        scanf("%i%i%i",&current.hour,&current.minute,&current.second);
        if (!isValidTime(current)){
            printf("Invalid time, try again!\n");
        }
    }
    while (!isValidTime);
    printf("=== Time Summary ===\n");
    printf("Previous date: %02d/%02d/%04d\n",today.day,today.month,today.year);
    printf("Previous time: %02d:%02d:%02d\n",current.hour,current.minute,current.second);
    printf("Updated date: %02d/%02d/%04d\n",dateUpdate(today).day,dateUpdate(today).month,dateUpdate(today).year);
    printf("Updated time: %02d:%02d:%02d",timeUpdate(current).hour,timeUpdate(current).minute,timeUpdate(current).second);
}