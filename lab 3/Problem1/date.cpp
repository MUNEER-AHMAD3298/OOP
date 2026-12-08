#include "date.h"
#include <iostream>
#include <string>
#include <chrono>
using namespace std;
date::date(int Day,int Month,int Year)
{
    if(Year<1)
    year=1;
    else
    year=Year;

    if(Month<1||Month>12)
    month=1;
    else
    month=Month;

    if(day<0||day>31)
    day=1;
    else
    {
        if(Month!=2){
            if(Month==1||Month==3||Month==5||Month==7||Month==8||Month==10||Month==12)
            day=31;
            else;
            day=30;
        }
        else
        {
           if(year%4==0)
           day=29;
           else
           day=28;
        }
      
    }
    
  
}
date::date(const date &rhs){
    day=rhs.day;
    month=rhs.month;
    year=rhs.year;
}
void inrementDay(){
    if(month !=2)
    {
      if(month==1||month==3||month==5||month==7||month==8||month==10||month==12)
      {
          if(month!=12)
          {
           if(day==31){
            day=1;
            month++;
           }
           else{
            day++;
           }
           else
           {
            if(day==31){
                day=1;
                month=1;
                year++;
            }
            else
            day++;
           }
          }
      }
      else
      {
         if(day==30)
         {
          day=1;
          month=month+1;
         }
         else
         {
          day=day+1;
         }

      }  
    }
    else
    {
     if(year%4==0)
     {
      if(day=29)
       {
        day=1;
        month=month+1;
       }
       else
       day=day+1;
     }
     else
     {
        if(day==28)
        {
        day=1;
        month=month+1;
        }
        else
        day=day+1;
     }
    }
    
}
void date::print(){
    cout<<day<<"-"<<month<<"-"<<year<<endl;
}
void date::printLong(){
string months={"January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December"};
cout<<months[month-1]<<" "<<day<<","<<year<<endl;
}