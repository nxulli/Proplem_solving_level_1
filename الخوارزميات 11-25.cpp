#include <iostream>
#include <cmath>
using namespace std;

/*
طباعة متوسط ثلاث درجات وهل نجحوا ام لا 
enum enumpassorfail {pass = 1 , fail = 0} ;

void readNumbers (int& mark1,int& mark2,int& mark3)
{
cout << "Enter mark one" << endl;
cin >> mark1;
cout << "Enter mark two" << endl;
cin >> mark2;
cout << "Enter mark three" << endl;
cin >> mark3;

}

int summationOfmarks (int& mark1,int& mark2,int& mark3)
{

return mark1 + mark2 + mark3 ;
}


float calculateAvrage(int mark1, int mark2 , int mark3)
{
return (float)summationOfmarks(mark1 , mark2 , mark3) / 3;
}

enumpassorfail checkAvrage(float average)
{
if (average >=50)
return enumpassorfail:: pass;
else
return enumpassorfail:: fail;

}

void printresult (float average)
{

cout << "your average is " << average << endl;
if (checkAvrage (average)==enumpassorfail:: pass) //******
cout << "congratulations your pass !!!" << endl;
else
cout << "sorry.. your failed..." << endl;

}

int main ()
{

int mark1 , mark2 , mark3;
readNumbers(mark1 , mark2 , mark3);
printresult(calculateAvrage(mark1 , mark2 , mark3));
*/


/*
طباعة الأكبر بين ثلاثة ارقام
void readNumbers(int& number1,int& number2, int& number3)
{

cout << "Enter the first number" << endl;
cin >> number1;

cout << "Enter the second number" << endl;
cin >> number2;

cout << "Enter the third number" << endl;
cin >> number3;
}

int calculateMax (int number1, int number2,int number3)
{
if (number1 > number2)
if (number1 > number3)
return number1 ;

else
return number3;

else if 
(number2 > number3)
return number2;
else
return number3;
}

void printMax(int max)
{

cout << "max is" << max<< endl;
/*if ( calculateMax(number1,number2)==number1)
cout << "max ia" <<  number1 <<endl;
else
cout << "max is" <<number2 << endl;
*/
/*
}

int main ()
{

int number1 , number2 , number3;

readNumbers (number1 , number2, number3);
printMax(calculateMax( number1 , number2, number3));

*/



/*
SWAP
void readNumbers ( int& number1 , int& number2)
{

cout << "Enter number one" << endl;
cin >> number1;

cout << "Enter number two" << endl;
cin >> number2;
}

void swapnumbers ( int& number1 , int& number2) // لازم نحط & هنا 
{
int temp;

number1=number2;
number2=temp;
temp=number1;

}

void printresult (int number1 , int number2)
{

cout << "The first number is " << number1 << endl;
cout << "The second number is" << number2 <<endl;
}


int main()
{
int number1, number2;
readNumbers(number1, number2);
printresult(number1, number2);
swapnumbers(number1, number2);
printresult(number1, number2);

*/

/*

void readNumbers ( int& number1 , int& number2)
{

cout << "Enter number one" << endl;
cin >> number1;

cout << "Enter number two" << endl;
cin >> number2;
}
float calculateNumbers (int number1 ,int number2)
{
float result;
//result = number1 * ((sqrt(pow(number2,2)-pow(number1,2))));
result = (1.0/2  * number1) * (number2) ; // ركزي هنا بين النص لازم نسوي ضرب وبرضو نسوي فاصله لو ماسويناها بيعطيني صفر لان حاصل ضرب أعداد صحيحة = صفر
return result ;
}

void printresult(float area)
{

cout << "the area of rectangular is " << area << endl;

}

int main()
{
int number1 , number2;
readNumbers( number1 , number2 );
printresult(calculateNumbers(number1 , number2 ));

return 0;
}
*/
 /*
 float readNumbers ()
{
float d;
cout << "Enter number two" << endl;
cin >> d;
return d;
}
float calculateNumbers (float d )
{

const float pi = 3.14;
float area = pow(d,2) / (4 * pi);
return area;

}
void printresult(float area)
{

cout << "the area of rectangular is " << area << endl;

}

int main()
{
printresult(calculateNumbers(readNumbers()));
*/

/*
22
void readNumbers ( float& number1 , float& number2)
{

cout << "Enter number one" << endl;
cin >> number1;

cout << "Enter number two" << endl;
cin >> number2;
}
float calculateNumbers (float number1 , float number2)
{
const float pi = 3.14;
float area = pi * (pow( number2, 2 ) / 4 )  * ((2.0 * number1 - number2) / (2 * number1 + number2 ));
return area;
}
void printresult(float area)
{

cout << "the area of rectangular is " << area << endl;

}

int main()
{
float number1 , number2;
readNumbers( number1 , number2);
printresult(calculateNumbers(number1 , number2));
*/

/* void readNumbers ( float& number1 , float& number2 , float& number3)
{

cout << "Enter number one" << endl;
cin >> number1;

cout << "Enter number two" << endl;
cin >> number2;

cout << "Enter number three " << endl;
cin >> number3;
}
float calculateNumbers (float number1 , float number2 , float number3)
{
const float pi = 3.14;
float p = ( number1 + number2 + number3) / 2 ;
float area = pi * (pow(( number1 * number2 * number3) /( 4 * (sqrt(p * ( p - number1 ) * ( p - number2 ) * (p - number3)))),2));
return area;
}
void printresult(float area)
{

cout << "the area of rectangular is " << area << endl;

}

int main()
{
float number1 , number2 , number3;
readNumbers( number1 , number2 , number3);
printresult(calculateNumbers(number1 , number2 , number3));
*/



// مهمممممممم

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
return 0 ;

}