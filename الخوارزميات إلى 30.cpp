#include <iostream>
using namespace std;


/*
طباعة العمر الى ان يدخل العدد الصحيح بين النطاق
int readAge ()
{
int age;
cout << "Enter Age" << endl;
cin >> age;

return age;

}


bool calculateNumberAge (int number, int from , int to)
{

return( number>= from && number<= to);

}

int readAgeInRange ( int from , int to)
{

int age=0;

do
{
age = readAge(); // نساويه عشان يرجع يكرر

}

while
( ! calculateNumberAge (age , from , to)); // بينما لا يساوي العمر ، من ، الى

return age;
}

void printresult (int age)
{

if ( calculateNumberAge(age , 18 , 45))
cout << age << " is a valid age"  << endl;
else
cout << age << " is invalid age"  << endl;
}

int main()
{

printresult(readAgeInRange (18,45)); // المدى من ، إلى 
*/


/*
// read numbers from 1 to N

int readNumber() {
 int number;
 
 cout << "Enter number" << endl;
cin >> number;

return number;
}

void using_while(int number){

int counter = 0;

cout << "using while" << endl;
while( counter < number) { // مو يساوي 

counter++;
cout << counter << endl;
}
}

void using_do_while(int number)
{
int counter=0;
cout << "using do while" << endl;

do 
{ 
counter++;
cout << counter << endl;
}
while (counter < number); // مو يساوي

}

void using_for(int number)
{

cout << "using for" << endl;
for (int counter=1; counter<= number ; counter++)
cout <<  counter << endl;

}
int main()
{

int  number = readNumber();

using_while(number);
using_do_while(number);
using_for(number);
*/



//طباعة مجموعة الإعداد الفردية مم واحد إلى N
/*
enum oddOrEven{odd=1,even=2};// ;

int readNumber() {
 int number;
 
 cout << "Enter number" << endl;
cin >> number;

return number;
}
oddOrEven check_even_or_odd(int number )
{

if (number % 2 !=0)
return oddOrEven :: odd;
else
return oddOrEven::even;

}
int using_while(int number){

int counter = 0;
int total  =0;
cout << "using while" << endl;
while( counter < number) { // مو يساوي 

counter++;//******

if(check_even_or_odd(counter)== oddOrEven :: odd)//*****
{
total=total + counter;

}
}
return total ;
}

int using_do_while(int number)
{
int counter=0;
int total = 0;
cout << "using do while" << endl;

do 
{ 
counter++;
if(check_even_or_odd(counter)== oddOrEven :: odd )//*****
{
total=total + counter;

}

}
while (counter < number); // مو يساوي
return total ;
}

int using_for(int number)
{
int total=0;
cout << "using for" << endl;
for( int counter=1; counter<=number; counter++){

if(check_even_or_odd(counter)== oddOrEven :: odd)//*****
{
total=total + counter;

}
}

return total;
}
int main()
{

int  number = readNumber();

cout << using_while(number)<< endl;
cout <<using_do_while(number)<< endl;
cout<< using_for(number)<< endl;
*/


/*
مضروب العدد

int readNumber (string massage)
{
int number ;
do
{
cout << massage << endl;
cin >> number;
}

while (number < 0);

return number ;
}


int factorial(int number)
{

int factorialNumber=1;

for(int counter=number ; counter>=1 ; counter --)

factorialNumber=factorialNumber * counter ;

return factorialNumber;

}
int main ()
{

cout << factorial(readNumber("please enter a positive number")) << endl;
*/



return 0 ;

}