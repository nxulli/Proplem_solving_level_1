#include <iostream>
using namespace std;



/*

قوى 2,3,4

int readNumber()
{
int number;
cout << "Enter number" << endl;
cin >> number;

return number;
}

void powerOfNumbera(int number)
{
int a,b,c;

a = number* number;
b =number * number * number;
c =number * number * number * number;

cout << a << "  " << b << " " << c <<" " << endl;
}
int main()
{

powerOfNumbera(readNumber());

*/

/*
// the user enter the power and the number 

int readNumber()
{
int number;  // لا تنسين تعرفينه
cout << "Enter number" << endl;
cin >> number;

return number ;
}

int readPower ()
{
int number ;
cout << "Enter the power" << endl;
cin >> number;

return number;
}

int calculatePower(int powerNumber,  int number)
{

if (powerNumber== 0) // == not = only 
{
return 1;
}


int counterPower = 1;

for( int i = 1 ; i<= powerNumber ; i ++)
{
counterPower = counterPower * number; // ضرب مو جمع
}
return counterPower ;
}
int main()
{

cout << calculatePower(readPower() , readNumber()); // ركزييييييييييي بما اننا نقرأ اثنين تفرقهم بفااااصلة
*/

/*
الادخال للدرجات يطلع الناتج حروف 
int readmarks (int from , int to)
{
int grade ;
do
{
cout << "Enter grade" << endl;
cin >> grade;
}
while ( grade <  from || grade >  to ); // don't forget or ||

return grade ;
}

char checkRange (int grade)
{

if ( grade >=90 )
return 'A';

else if ( grade >= 80)
return 'B';

else if ( grade >= 70)
return 'C';

else if ( grade >= 60)
return 'D';

else if ( grade >= 50)
return 'E' ;

else
return 'F';

}

int main()
{
cout << checkRange(readmarks(0,100));
*/


/*
float readTotal ()
{
int totalSales;

cout << "Enter total" << endl;
cin >> totalSales;

return totalSales ;
}
float commission(float totalSales)
{
if (totalSales >= 1000000)
return 0.01;

else if (totalSales >= 500000)
return 0.02;

else if (totalSales >= 100000)
return 0.03;

else if (totalSales >= 50000)
return 0.05;

else 
return 0.00;
}

float calculateTotal (float totalSales)
{
return commission(totalSales) * totalSales ;
}

int main()
{
float totalSales = readTotal();

cout << endl << "commission " <<  commission(totalSales)<< endl;
cout << endl << "total " << calculateTotal(totalSales)<< endl;
*/


/*
حساب حصالة
 struct stPinny
 {
 
 int pinnis , dollars , dimes , quarters , nickales ;

 };
 
 stPinny readpinny()
 {
 
 stPinny piggyBank;
 
 cout << "Please enter total pinny " << endl;
 cin >> piggyBank.pinnis ;
 cout << "Please enter total dollars" << endl;
 cin >> piggyBank.dollars ;
cout << "Please enter total dimes" << endl;
 cin >> piggyBank.dimes ;
 cout << "Please enter total nickales " << endl;
 cin >> piggyBank.nickales ;
cout << "Please enter total quarters " << endl;
 cin >> piggyBank.quarters;
 
 return piggyBank;
 }
 
 int calculateTotal (stPinny piggyBank)
 {
 int total = 0;
 total = piggyBank.pinnis * 1 + piggyBank.dollars * 100 + 
 piggyBank.nickales * 5 + piggyBank.dimes * 10 + piggyBank.quarters * 25;
 
 return total;
 }
 
 int main()
 {
 
 int total = calculateTotal(readpinny());
 cout << "total pinnis = " << total <<  endl;
 cout << "total dollars = " <<(float) total / 100 <<  endl;
 */
 
 /*
 float readpositiveNumber (string massage)
 {
 
 float number=0;
 do
 {
 cout << massage << endl;
 cin >> number;
 }
 
 while ( number<=0);
 return number ;
 }

 float totalBillssss (float totalBill)
 {
 totalBill = totalBill * 1.1;
 totalBill = totalBill * 1.16;
 
 return totalBill;
 }
 
 int main()
 {
 
 float totalBill = readpositiveNumber("please enter a number");
 cout << "total bill" << totalBill << endl;
 cout << "total bill after service" << totalBillssss(totalBill)<< endl;
 */
 
 /*
 ايجاد عدد الساعات في الأيام والأسابيع 
 float readpositiveNumber (string massage)
 {
 
 float number=0;
 do
 {
 cout << massage << endl;
 cin >> number;
 }
 
 while ( number<=0);
 return number ;
 }
 
 float hoursToDays (float numberOfHours)
 {
 return numberOfHours / 24;
 }
 
 float hoursToWeeks( float numberOfHours)
 {
 return numberOfHours / 24 / 7;
}

float DaysToWeeks ( float numberOfDays)
{
return numberOfDays / 7;
}


int main()
{

float numberOfHours = readpositiveNumber("Please enter number of hours?");
float numberOfDays = hoursToDays(numberOfHours);
float numberOfWeeks = DaysToWeeks(numberOfDays);

cout << "total hours are = " << numberOfHours << endl;
cout << "total days" << numberOfDays << endl;
cout << "total weeks" <<DaysToWeeks( numberOfDays) << endl;
*/



/*
تحويل الايام والساعات والدقائق والثولني إلى ثواني
struct strtasks 
{

int hours, minutes, seconds , days ;

};

int readpositiveNumber (string massage)
 {
 
 int number=0;
 do
 {
 cout << massage << endl;
 cin >> number;
 }
 
 while ( number<=0);
 return number ;
 }
 
 
 strtasks readtasks()
 {
 strtasks task; // نعرف متغير جديد من الستركت وهوذاندخله نحطه اول وبعدين الستركت لازم بينهم نقطة ومقرا المتغيرات
 
  task. days = readpositiveNumber("please enter days");
  task. hours = readpositiveNumber("please enter hours");
  task. minutes= readpositiveNumber("please enter minutes");
  task. seconds= readpositiveNumber("please enter secons");
    return task;
 }
 int taskInSeconds ( strtasks task)
 {
int  totalSeconds = 0;
 totalSeconds = task.days * 24 * 60 * 60;
 totalSeconds += task.hours  * 60 * 60;
 totalSeconds += task. minutes  * 60;
totalSeconds += task.seconds;

return totalSeconds;
 }
 
 
 int main()
 {
 
 
 cout << "total seconds are " << taskInSeconds(readtasks()) << endl; */
return 0 ;

}