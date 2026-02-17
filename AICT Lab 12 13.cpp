#include <iostream>
#include <string>
using namespace std;
int main(){
    int ab;
cout<<"--------Lab 12 & Lab 13 Experiments--------\n\n\n\n Select Lab\n 1. Conditional Statements in C++\n 2. Conditional Statements (Switch Statement)"<<endl;
cin>> ab;
switch(ab){
    case 1:
    goto Lab12;
    break;
    case 2:
    goto Lab13;
    break;
    default:
    cout<<"Invalid input"<<endl;
    break;
}
return 0;

Lab12: {
int ac;
cout<<"\n 1: Even or Odd Checker\n 2: Maximum of Three Numbers\n 3: Pass or Fail System \n 4: Grade Calculation (if-else-if ladder)\n 5: Positive, Negative, or Zero \n 6: Age Group Classification \n 7: Electricity Bill Status\n 8: Simple Login Validation"<<endl;
cin>> ac;
switch(ac){
    case 1:
    goto L12t1;
    break;
    case 2:
    goto L12t2;
    break;
    case 3:
    goto L12t3;
    break;
    case 4:
    goto L12t4;
    break;
    case 5:
    goto L12t5;
    break;
    case 6:
    goto L12t6;
    break;
    case 7:
    goto L12t7;
    break;
    case 8:
    goto L12t8;
    break;
    default:
    cout<<"Input Invalid"<<endl;
    break;
} return 0;
//########################################## Task No.1
L12t1: {
    int a;
    cout<<"Enter a Number to Check Even Or Odd"<<endl;
    cin>> a ;
if(a%2==0){
        cout<<"The Input Nunber is Even"<<endl;
    }
    else {
        cout<<"The Input Number is Odd"<< endl;
    }
} return 0;

    
    
//########################################## Task No.2
L12t2: {
    int b, c, d;
    cout<<"Enter 1st Number"<<endl;
    cin>>b;
    cout<<"Enter 2nd Number"<<endl;
    cin>>c;
    cout<<"Enter 3rd Number"<<endl;
    cin>>d;
    if(b>c && b>d){
        cout<<"The\""<<b<<"\"is the largest Number"<<endl;
    }
    else if(c>b && c>d){
        cout<<"The\""<<c<<"\"is the Largest Number"<<endl;
    }
    else if (d>b && d>c){
        cout<<"The\""<<d<<"\"is the largest Number"<<endl;
    }
    else{ cout<<"All the Number\""<<b<<","<<c<<","<<"and"<<d<<" are equal"<<endl;}
}
    return 0;
      

//########################################## Task No.3
L12t3:{
      float e, f, g;
      cout<<"Enter Total Marks"<<endl;
      cin>>e;
      cout<<"Enter Obtained Marks"<<endl;
      cin>>f;
      g=(f/e)*100;
      if(g>= 40){
          cout<<"Congratsulation you are pass"<<endl;
      }
      else{ 
          cout<<"You Fail"<<endl; }
    } return 0;

//########################################## Task No.4
L12t4: {
int marks;
cout<<"Enter Your Marks 0-100"<<endl;
cin>> marks;
if (marks>=85 && marks<=100){
    cout<<"Congratulations you got \'A\' Grade"<<endl;
}
else if (marks>=70 && marks<=84){
    cout<<"Congratulations you got \'B\' Grade"<<endl;
}
else if (marks>=55 && marks<=69){
    cout<<"You got \'C\' Grade"<<endl;
}
else if (marks>=40 && marks<=54){
    cout<<"You got \'D\' Grade"<<endl;
}
else if (marks < 40){
    cout<<"You got \'F\' Grade"<<endl;
}
else {
    cout<<"Invalid Marks Entered"<< endl; }
} return 0;


//########################################## Task No.5
L12t5:{
int h;
cout<<"Enter A number to Check Positive Negative or Zero"<<endl;
cin>> h;
if(h>0){
    cout<<"The Number you have Entered is Positive"<<endl;
}
else if(h<0){
    cout<<"The Number You have Entered is Negative"<<endl;
}
else if(h>=0){
    cout<<"The Number You have entered is Positive And Zero"<<endl;
}
else if(h=0){
    cout<<"The Number You have Entered is Zero"<<endl;
}
else {
    cout<<"Enter A Number"<<endl; }
} return 0;

//########################################## Task No.6
L12t6: {
int age;
    cout << "Enter your age: ";
    cin >> age;
    if (age <= 0) {
        cout << "Invalid age entered." << endl;
    } 
    else if (age <= 12) {
        cout << "Category: Child" << endl;
    } 
    else if (age <= 19) {
        cout << "Category: Teenager" << endl;
    } 
    else if (age <= 64) {
        cout << "Category: Adult" << endl;
    } 
    else {
        cout << "Category: Senior Citizen" << endl;    }
}
return 0;
//########################################## Task No.7
L12t7: {
    int units;
    cout << "Enter the number of units consumed: ";
    cin >> units;
    if (units <= 100) {
        cout << "Low Usage" << endl;
    }
    else if (units <= 300) {
        cout << "Medium Usage" << endl;
    }
    else {
        cout << "High Usage" << endl;    }
}
return 0;


//########################################## Task No.8
L12t8:{
string savedusername = "admin";
string savedpassword = "Password1234";
string inputuser, inputpassword;
cout<<"--------System Login--------\n\n\n"<<endl;
cout<<"Enter Username:";
cin>> inputuser;
cout<<"\nEnter Password: ";
cin>>inputpassword;
if(inputuser == savedusername && inputpassword == savedpassword){
    cout<<"\nLogin Successful! Welcome back." << endl;
}
else {
    cout << "\nAccess Denied. Incorrect username or password." << endl; }
}  
return 0;
} return 0; //this } and return is of Lab12

Lab13: {
int ad;
cout<<"\n 1: Calculator Using Switch\n 2: Vowel or Consonant Checker\n 3: Month Name Display \n 4: Simple ATM Menu\n 5: Traffic Light System \n 6: Character Type Identifier \n 7: Even or Odd Using Switch"<<endl;
cin>> ad;
switch(ad){
    case 1:
    goto L13t1;
    break;
    case 2:
    goto L13t2;
    break;
    case 3:
    goto L13t3;
    break;
    case 4:
    goto L13t4;
    break;
    case 5:
    goto L13t5;
    break;
    case 6:
    goto L13t6;
    break;
    case 7:
    goto L13t7;
    break;
    default:
    cout<<"Input Invalid"<<endl;
    break;
} return 0;
//########################################## Q No.2  Task No.1
L13t1:{
char operation;
float i, j;
cout<<" Enter Two Number"<<endl;
cin>>i >>j;
cout<<"Choose an operation (+, -, *, /):";
cin>> operation;
switch (operation)
{
case '+':
    cout<< i << "+" << j << "=" << i+j << endl;
    break;
case '-':
    cout<< i << "-" << j << "=" << i-j << endl;
    break;
case '*':
    cout<< i << "*" << j << "=" << i*j << endl;
    break;
case '/':
    if (j != 0)
                cout << i << " / " << j << " = " << i / j << endl;
            else
                cout << "Error! Division by zero is not allowed." << endl;
            break;
default:
cout << "Error! Invalid operator." << endl;
    break; }
}
return 0;


//########################################## Q No.2  Task No.2
L13t2:{
char k;
cout<<"Enter Any Alphabet: ";
cin>> k;
switch(k){
case 'a':
case 'e':
case 'i':
case 'o':
case 'u':
case 'A':
case 'E':
case 'I':
case 'O':
case 'U':
cout<<k<<" "<<" is Vowel Aphabet"<<endl;
break;
default:
if(k>='a' && k<='z'){
    cout<<k<<" "<<"is Consonent Alphabet"<<endl;
}
else { cout<<"Enter a Valid Character"<<endl;}
break; }
}
return 0;

//########################################## Q No.2  Task No.3
L13t3: {
int l;
cout<<"Enter a Number (1-12)to check the Month Name:"<<endl;
cin>>l;
switch(l){
    case 1:
    cout<<"January";
    break;
    case 2:
    cout<<"Feburary";
    break;
    case 3:
    cout<<"March";
    break;
    case 4:
    cout<<"April";
    break;
    case 5:
    cout<<"May";
    break;
    case 6:
    cout<<"June";
    break;
    case 7:
    cout<<"July";
    break;
    case 8:
    cout<<"August";
    break;
    case 9:
    cout<<"Septemper";
    break;
    case 10:
    cout<<"October";
    break;
    case 11:
    cout<<"November";
    break;
    case 12:
    cout<<"December";
    break;
default:
cout<<"Enter a Valid Input Number between (1-12)";
break; }
}
return 0;

//########################################## Q No.2  Task No.4
L13t4:{
int m;
cout<<"1. Check Balance\n 2. Deposit Amount\n 3. Withdraw Amount\n 4. Exit"<<endl;
cin>>m;
switch(m){
    case 1:
    cout<<"Your Current Balance is 0"<<endl;
    break;
    case 2:
    cout<<"Deposit Amount"<<endl;
    break;
    case 3:
    cout<<"Withdraw Amount"<<endl;
    break;
    case 4:
    cout<<"GoodBye"<<endl;
    break;
    default:
    cout<<"Enter a valid input Number"<<endl;
    break; }
}
return 0;



//########################################## Q No.2  Task No.5
L13t5:{
char n;
    cout << "\n\n\n\n--- Traffic Light System ---" << endl;
    cout << "Enter color (R for Red, Y for Yellow, G for Green): ";
    cin >> n;

    switch (n) {
        case 'r':
        case 'R':
            cout << "ACTION: Stop" << endl;
            break;
        case 'y':
        case 'Y':
            cout << "ACTION: Ready" << endl;
            break;
        case 'g':
        case 'G':
            cout << "ACTION: Go" << endl;
            break;
        default:
            cout << "Invalid input! Please enter R, Y, or G." << endl;
            break; } 
}
return 0;


//########################################## Q No.2  Task No.6
L13t6:{
char o;
    cout << "Enter any character: ";
    cin >> o;
    int ascii =o;

    switch (ascii) {
        case 48 ... 57:
            cout << o << " is a Digit." << endl;
            break;
        case 65 ... 90:
        case 97 ... 122:
            cout << o << " is an Alphabet." << endl;
            break;
        default:
            cout << o << " is a Special Character." << endl;
            break;}
         }
return 0;



//########################################## Q No.2  Task No.7
L13t7: {
int P;

    cout << "Enter an integer to check Even OR Odd: ";
    cin >> P;
    switch (P % 2) {
        case 0:
            cout << P << " is Even." << endl;
            break;
        
        case 1:
        case -1: 
            cout <<P << " is Odd." << endl;
            break;
    }
}
} // this } is of Lab13 


return 0;
}
//#### i edit this


