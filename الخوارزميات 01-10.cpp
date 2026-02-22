#include<iostream>
using namespace std;


/* int  mysumprocedures0()
{
int num1,num2;
cout << "please enter1" << endl;
cin >> num1;
cout << "please enter 2" << endl;
cin >> num2;
cout << "---------------" << endl;
return num1 + num2 ;
}
int main()
{
int result ;

  result =mysumprocedures0();
  cout << result << endl;

*/ 


// طباعة اسم
/* string readname()
{
string name;
cout << "Enter name" << endl;
getline(cin,name);
return name;


}
void printName (string name)
{

    cout << "Your name is: \n" << name << endl;

}

int main()
{
printName(readname());
*/


/*
// التحقق إذا العدد زوجي أم فردي


enum enumNumberType { odd=0, even=1};

// اول شي نقرا الرقم بfunction قيمة 
int readNumber ()
{
int number ;
cout << "Enter number" << endl;
cin >> number;
return number;

}

// برضو function يكون اسمها نوع الenum الأول للتحقق
enumNumberType checkNumber(int number) //ركزي لازم نكتب بين القوسين 
{
int result;
result= number % 2;
if(result == 0)
return enumNumberType:: even ; // ركزي بعد return  نكتب اسم نوع ال enum عشان هو اللي يتحقق منه
else
return enumNumberType:: odd ;
}
// الحين عرفنا هو زوجي أو فردي نبغى نطلعها على الشاشة اكيد بنستخدم بروسيجر 

void printName(enumNumberType NumberType) // ركزيي داخل القوسيينن 
{

if (NumberType ==enumNumberType:: even)
cout << "The number is even --" << endl;
else
cout << "The number is odd ••" << endl;
}

int main()
{

printName(checkNumber(readNumber()));
*/

// توظيف باستخدام الشروط
/*
struct strinfo
{
bool Hehasdrivinglicence ;
bool hasrecommendations;
int age;
} ;
//ندخل المعلومات
strinfo readinfo()
{
strinfo info; // نعرفها من strinfo**

cout << "Enter your age" << endl;
cin >> info.age;

cout << "Is he has a driving license?" << endl;
cin >> info.Hehasdrivinglicence;

cout << "Are you hava recommendations?" << endl;
cin >> info.hasrecommendations;
return info;
}

bool isAccepted (strinfo info) // نختبر الشرط ، ركزي على بين القوسين
{
if 

( info.hasrecommendations)
return true;

else 
return (info.age > 21 && info.Hehasdrivinglicence);

} 

void printinfo (strinfo info)
{

if (isAccepted(info))//****
cout << "congratulations your haired !" << endl;
else
cout << "Sorry you're rejected.." << endl;
}

int main()
{

printinfo(readinfo());
*/
/*
//طباعة الاسم الكامل
struct strinfo
{
string fisrtName;
string lastName;
} ;
strinfo readinfo()
{
strinfo info;
cout << "Enter your first name" << endl;
cin >> info.fisrtName;

cout << "Enter your last name" << endl;
cin >> info.lastName;
return info;
} 
string fullname (strinfo info bool reversed)
{
 string fullname="";
if (reversed)
fullname= info.lastName +" "+info.fisrtName;
else
fullname= info.fisrtName +" "+info.lastName;
return fullname;
}

void printinfo ( string fullname) //****
{
cout << "Your full name is \n" << fullname << endl;
 }
 
 int main()
 {
 
 printinfo(fullname(readinfo()/*, true or false));*/
 
 //إيجاد نصف العدد
 /*
 int readNumber()
 {
 int number;
 cout << "Enter number please" << endl;
 cin >> number;
 
 return number ;
 }
 float checkhalfnumber (int number)
 {
 return (float)number/2;
 }
 void printnumber (int number)
 {
 string result= "half of " + to_string(number) + " is " + to_string(checkhalfnumber(number)); // إشارة الجمع**
 cout<< endl << result<< endl ;
 }
 int main()
 {
 
 printnumber(readNumber()); // ماحطينا ثاني دالة لما نقسم لأن الاخيرة تشملها اصلا***
 */
 
 
 //طباعة الدرجات ناجح/ فاشل
/*
 enum enpassorfail {fail=0,pass=1};
 
 int readmarks()
 {
 
 int mark ;
 cout << "Enter mark" << endl;
 cin >> mark;
 
 return mark;
 }
 
 enpassorfail checkMarks(int mark)
 {
 
 if(mark>= 50 )
 return enpassorfail::pass;
 else
 return enpassorfail::fail;
 }
 
 void printmarks(int mark)
 {
 if(checkMarks(mark)==enpassorfail::pass)
 cout << "pass" << endl;
 else
 cout << "fail" << endl;
 }
 
 int main()
 {
 
 printmarks(readmarks());
 
 */
 
 
 //جمع ثلاثة ارقام + متوسط ثلاث درجات 
 /*
 void readNumbers (int &number1,int & number2 , int & number3)
 {
 cout << "enter number one" << endl;
 cin >> number1;
 
 cout << "enter number two" << endl;
 cin >> number2;
 
 cout << "enter number there" << endl;
  cin >> number3;
  }
  
  int sumOf3Numbera (int number1,int number2 , int number3)
  {
  
  return number1 + number2 + number3 ;
  
  }
  /* لو بنسوي حساب المتوسط بس نضيف هذي الخطوة:
  وفي الطباعة نسوي فلوت
  float calculateAvrage (int number1,int number2 , int number3)
  {
  
  return (float) sumOf3Numbera ( number1, number2 , number3) / 3;
  }
  */ /*
  void printTheSummation (int total) // كيف بيعرف بعدين###
  {
  
  cout << "The sum is:  " << total << endl;
  }
  
  int main()
  {
  
  int number1, number2, number3; // ####ليه حطيناهن هنا
  
  readNumbers(number1, number2, number3);
  
  printTheSummation(sumOf3Numbera(number1, number2, number3));
  */
  
  
  
   return 0;
}