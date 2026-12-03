#include<stdio.h>

//int main (){
//(1)write a program to check if a number is divisible by 2 or not.
//int x;
//printf("enter a number :");
//scanf("%d", &x );
//printf("%d",x%2 == 0);
//return 0;
//}

//int main (){
//(2) check if a number is even or odd.
// even = 1
// odd = 0
//int x;
//printf("enter a number :");
//scanf("%d", &x );
//printf("%d",x%2 == 0);
//return 0;
//}

//int main () {
// (3)find avg of 3 no.
//int firstno;
//int secno;
//int thirdno;
//printf("enter the firstno :");
//scanf("%d", &firstno);
//printf("enter secno :");
//scanf("%d",&secno);
//printf("enter the thirdno :");
//scanf("%d", &thirdno);
//float avg =((firstno+secno+thirdno)/3);
//printf("avg of 3 no : %f" , avg);
//}

//int main () {
   //  write a program to check if given character is digit or not.
 //  char x ;
  //  printf("enter a character :");
   // scanf("%c", &x);
    
   // if(digit(x) ) {
  //      printf("the given character is digit %c", x);
  //  } else {
  //      printf("the given character is not digit %c", x);
  //  }
  //  return 0;

//}

//int main () {
   // write  a program to print the smallest no.
//  }

//int main (){
   // int age ;
  //  printf("enter age :");
   // scanf ("%d",&age);

  //  if (age> 18) {
     //   printf("adult\n");
      //  printf("eligible for vote\n");
   // }
   // else{
        
    //    printf("not adult\n");
      //  printf("not eligible for vote\n");
   // }
   // return 0;
//}

//int main () {
 //  int age;
  // printf("enter age :");
  //  scanf ("%d",&age);

   //age >=18 ? printf("adult\n") : printf("not adult\n");

  // return 0;
//}

//int main () {
 //  int day; //1-monday, 2-tuesday, 3-wednesday, 4-thursday, 5-friday, 6-saturday, 7-sunday
  // printf("enter day (1-7) :");
 //  scanf("%d",&day);

  // switch (day) {
  //    case 1 : printf("monday\n");
  //    break;
 //     case 2 : printf("tuesday\n");
  //    break;
  //    case 3 : printf("wednesday\n");
  //    break;
  //    case 4 : printf("thursday\n");
 //     break;
  //    case 5 : printf("friday\n");
 //    break;
   //   case 6 : printf("saturday\n");
  //    break;
  //    case 7 : printf("sunday\n");
  //    break;
  //    default : printf("invalid day\n");


  // }
//}
//Q//write a program to check a student is pass or fail . marks> 30 is pass and marks<=30 is fail.

 //int main () {
//    int marks;
  //  printf("enter marks :");
  //  scanf("%d",&marks);

  //  if (marks>30) {
   //     printf("pass\n");
   // } else {
   //     printf("fail\n");
   // }
   // return 0;
//}
//Q= write a program to give grade to student based on marks.
//int main () {
   //int marks;
 // printf("enter marks :");
  // scanf("%d", &marks);

  // if (marks<30) {
  //    printf(" C");
  // }
  // else if (marks>=30 && marks<70) {
  //    printf(" B");
 //  }
  // else if (marks>=70 && marks<90) {
   //   printf(" A");
  // }
  // else {
    //  printf(" A+");
  // }
  // return 0;
//}

//Q= print no. 0 to 10 using for loop

//int main () {
 //  for(int i = 0 ; i<=10;i++) {
   //   printf("%d\n",i);
 //  }
//   return 0;
//}

//Q = print the sum of first n natural no.

//int main () {
 // int n ;
 // printf("enter n :");
 // scanf("%d", &n);

 // int sum=0;
 // for(int i =1;i<=n;i++){
 //   sum=sum+i;
 // }
 // printf("sum of first %d natural no is : %d\n",n,sum);
 // return 0;
//}

//int main () {
 // for(int i=1;i<=5;i++) {
   // if(i==3) { //skip
     // continue;
    //}
    //printf("%d\n",i);
  //}
  //return 0;
//}

//int main (){
  //for(int i = 1;i<=10;i++){
    //if(i==6){//skip
      //continue;
    //}
    //printf("%d\n", i);
  //}
  //return 0;
//}
   
//int main (){
  //for(int i = 5; i<=50;i++) {
    //if(i%2 !=0) { //odd no
      //printf("%d\n",i);
    //}
 //}
 //return 0;
//}

//Q= use library function to find the square of a number given by user.

//#include <math.h>
//int main () {
 // int n=4;
  //printf(" %f", pow(n,2));
//}

//int main() {
  //int x;
  //printf("enter the number =");
 // scanf("%d",&x);
  //printf(" Square = %.0f", pow(x,2));
  //return 0;
  
//}

//Q= write functions to calculate area of a square, rectangle and circle. 

//#include <math.h>
//float squareArea(float side);  // declaration of function
//float circleArea(float rad);
//float rectangleArea(float a,float b);

//int main() {
//  float side, rad, a, b;
//  printf("enter side of square :");
//  scanf("%f", &side);
 // printf("area of square = %.2f\n", squareArea(side));
   
//  printf("enter radius of circle :");
//  scanf("%f", &rad);
//  printf("area of circle = %.2f\n", circleArea(rad));

//  printf("enter length  and breadth of rectangle : ");
//  scanf("%f %f", &a, &b);
//  printf("area of rectangle = %.2f\n", rectangleArea(a, b));

  // return 0;
//}

//float squareArea(float side) {  //definition of function
  //  return side * side;
//}

//float circleArea(float rad) {
  //return 3.14 * rad * rad;
//}

//float rectangleArea (float a, float b) {
 // return a * b;
//}
 
//Q= write a recursive function to find factorial of a number.
//int fact(int n);

//int main(){
// printf("factorial is : %d", fact(5));
//}

//int fact(int n){
  //if (n == 0){
    //return 1;
  //}
  //int factNm1 = fact(n-1);
  //int factN = n * factNm1;
  //return factN;
//}

//int fact(int n);

//int main () {
  //printf("factorial is : %d", fact(4));
  //return 0;
//}

//int fact(int n) {
  //if (n == 0) {
   // return 1;
  //}
  //int factNm1 = fact(n-1);
  //int factN = n * factNm1;
 // return factN;
//}

//Q= write a function to convert celcius into fahrenhit.
//float convertTemp(float celcius);

//int main(){
  //float far = convertTemp(1);
  //printf("far : %f",far);
  //return 0;
//}

//float convertTemp(float celcius){
  //float far = celcius * (9.0/5.0) + 32;
  //return far;
//}

//Q=write a function to calculate percentge of a student from marks in science , math & sanskrit.

//int calpercent(int sci , int math, int sansk);

//int main(){
  //int sci = 98;
  //int math = 100;
  //int sansk = 99;
  //printf("percentage is = %d", calpercent(sci, math, sansk));
  //return 0;
//}

//int calpercent(int sci, int math, int sansk){
  //return((sci+ math + sansk) / 3);
//}

//Q= swap 2 numbers
//int main(void) {
 //   int a = 5, b = 10;
   // int temp = a;
   // a = b;
  //  b = temp;

    //printf("a = %d, b = %d\n", a, b);
    //return 0;
//}

//Q= write a function to calculate the sum,product & average of 2 numbers . 
//void dowork(int a, int b, int *sum, int *prod, int *avg);
//int main() {
//int a = 3, b = 5;
//int sum, prod, avg;
//dowork(a, b, &sum, &prod, &avg) ;
//printf("sum = %d, prod = %d, avg = %d\n", sum, prod, avg);
//return 0;
//}
//void dowork(int a, int b, int *sum, int *prod, int *avg) {
//*sum = a+b;
//*prod = a*b;
//*avg = (a+b)/2;
//}

//Arrays
//int main(){
  //int marks[3];
  //printf("enter phy : ");
  //scanf("%d", &marks[0]);

  //printf("enter chem : ");
  //scanf("%d", &marks[1]);

  //printf("enter maths : ");
  //scanf("%d", &marks[2]);

  //printf("phy = %d, chem = %d, maths = %d ", marks[0], marks[1], marks[2]);

  //return 0;


//}

// pointers arithmatic:

//int main () {
  //int age = 23;
  //int _age = 23;
  //int *ptr = &age;
  //int *_ptr= &_age;

  //printf("%u, %u , differcence= %u\n", ptr, _ptr, ptr-_ptr);
  //_ptr = &age;
  //printf("comparison = %u\n", ptr == _ptr);
  //return 0;

//}


//Q=create a 2D array storing the tables of 2 , 3
//int main(void) {
  //  int tables[2][10];

    //for (int i = 0; i < 10; i++) {
      //  tables[0][i] = 2 * (i + 1);
        //tables[1][i] = 3 * (i + 1);
       // printf("%d\t%d\n", tables[0][i], tables[1][i]);
    //}

    //return 0;
//}

//Q=create a string firstname and lastname to store details of user and print all the character using a loop.

//int main(void) {
  //  char firstName[50];
    //char lastName[50];

    //printf("Enter your first name: ");
    //scanf("%49s", firstName);

    //printf("Enter your last name: ");
    //scanf("%49s", lastName);

    //printf("Characters in your name:\n");

    //for (int i = 0; firstName[i] != '\0'; i++) {
  //      printf("%c\n", firstName[i]);
   // }

    //for (int i = 0; lastName[i] != '\0'; i++) {
      //  printf("%c\n", lastName[i]);
    //}

    //return 0;
//}

//Q= make a program that inputs users name and prints its length.
//#include<string.h>

//int main (void) {
  //char name[100];

  //printf("enter your name :");
 // scanf("%s", name);

  //printf("length of your name : %zu\n", strlen(name));

  //return 0;
//}


//Salted:
//#include <string.h>

//int main(void) {
  //  char password[100];
    //char saltedPassword[104];

    //printf("Enter your password: ");
    //scanf("%s", password);

    //strcpy(saltedPassword, password);
    //strcat(saltedPassword, "123");

    //printf("Salted password: %s\n", saltedPassword);

    //return 0;
//}

//structure:
//struct Student {
  //  char name[100];
    //int rollNumber;
    //float cgpa;
    
//};

//int main() {
  //  struct Student s1;

    //printf("Enter name: ");
    //scanf(" %99[^\n]",s1.name);

    //printf("Enter roll number: ");
    //scanf("%d", &s1.rollNumber);

    //printf("Enter CGPA: ");
   // scanf("%f", &s1.cgpa);

    //return 0;

//}
///////////////////////////////////////////////////////////////////////////////////
//#include <string.h>
//int main() {
  //char str[100];
  //scanf("%s", &str);
  //printf("length is ; %lu", strlen(str));
 // return 0 ;

//}

//#include <math.h>
//int main() {
  //double a , root;
  //scanf("%lf", &a);
  //root = sqrt(a);
  //printf("root is : %.2lf",root);
  //return 0 ;
//}

//#include <ctype.h>
//int main() {
  //char ch;
  //scanf("%c", &ch);

  //if(isupper(ch)) 
    //printf("uppercase");

  //if(islower(ch))
  //printf("lowercase");

  //if(isdigit(ch))
  //printf("digit");

  //if(!isalpha(ch) && ! isdigit(ch))
  //printf("special character");

  //return 0;

  
//}

//int main() {
  //int a , square , cube ;
  //scanf("%d", &a);
  //square = a * a;
  //cube = a * a * a;
  //printf("square is : %d\n", square);
  //printf("cube is : %d\n" , cube);
  //return 0;
//}

//#include <math.h>
//int main() {
  //double a , b , power;

//scanf("%lf %lf", &a , &b);
//power = pow(a , b);
//printf("power is : %.2lf" , power);
//return 0;
//}

//#include <ctype.h>
//int main() {
  //char ch;
  //scanf("%c", &ch);

  //if(isupper(ch)) {
   // printf("Uppercase Letter");
  //}
   //else if(islower(ch)){
    //printf("Lowercase Letter");
   //}
   //else if(isdigit(ch)) {
   // printf("Digit");
   //}
   //else{
    //printf("Special Character");
   //}
   //return 0;
  //}

  //int main() {
    //int days , years , weeks , remaining;
    //scanf("%d", &days);

    //years = days / 365;
    //remaining = days % 365;

  //  weeks = remaining / 7;
    //remaining = remaining % 7;

 //   printf("%d %d %d", years, weeks, remaining);
   // return 0;



  //}

  //int main(){
    //char ordertype;
    //int priority , amount;
   // scanf("%c %d %d", &ordertype , &priority , &amount);

    //switch(ordertype + priority){
    //  case 'R' + 0 :
      //if(amount >= 5000){
        //printf("Free standard delivery");
    //  } else {
      //  printf("Standard Delivery charge: 100");
  //    }
    //  break;

      //case 'R' + 1 :
      //if(amount >= 3000){
        //printf("Priority Delivery: 50");
      //} else {
        //printf("Priority Delivery: 100");
      //}
     // break;

  //    case 'E' + 0 :
    //  if(amount >= 2000){
      //  printf("Express Delivery: 0");
    //  } else {
      //  printf("Express Delivery: 150");
   //   }
     // break;

   //   case 'E' + 1 :
     // if(amount >= 5000){
       // printf("Express priority Delivery: 0");
  //    } else {
    //    printf("Express priority Delivery: 200");
      //}
  //    break;

//      case 'B' + 0 :
  //    if(amount >= 10000){
    //    printf("Bulk Discount: 10%%");
      //} else {
        //printf("Bulk Discount: 5%%");
  //    }
    //  break;

    //  case 'B' + 1 :
      //if(amount >= 15000){
        //printf("Bulk Priority Discount: 15%%");
   //   } else {
     //   printf("Bulk Priority Discount: 8%%");
 //     }
   //   break;

     // default:
   //   printf("Invalid Order Type");
    //}
    //return 0;
  //}
//int main (){
//  int marks , attendance , feePaid;
  //scanf("%d %d %d", &marks , &attendance , &feePaid);
 // if(marks >= 40){
   // if(attendance >= 75){
     // if(feePaid == 1){
       // printf("Pass");
   //   } else {
     //   printf("Fees Pending");
  //    }
    //} else {
      //printf("Low Attendance");
    //}
    // } else {
  //  printf("Fail");
  //}
  //return 0;
//}

//int main(){
  //int transactionCode , amount , accountBalance;
  //int balance , fee;
  //scanf("%d %d %d", &transactionCode , &amount , &accountBalance);

  //switch(transactionCode){
   // case 1:
    //if(accountBalance >= amount + 20){
      //balance = accountBalance - amount - 20;
     // printf("%d\n", balance);
    //} else {
      //printf("-1\n");
    //}
    //break;

    //case 2:
    //printf("%d\n", accountBalance);
    //break;

    //case 3 :
    //if(amount >= 10){
     // balance = accountBalance + amount - 10;
    //  printf("%d\n", balance);
    //} else {
      //printf("-1\n");
    //}
    //break;

    //case 4 :
    //fee = (amount * 1)/ 100;
    //if(accountBalance >= amount + fee){
      //balance = accountBalance - amount - fee;
      //printf("%d\n", balance);
    //} else {
      //printf("-1\n");
    //}
    //break;
    //default:
    //printf("-1\n");

  //}
//return 0;
//}


//int main(){
//int age , income , riskScore;
//int premium;
//scanf("%d %d %d", &age , &income , &riskScore);

//if(age < 25){
  //premium = 12000;
//} else if(age <= 34){
  //premium = 15000;
//} else if(age <= 44){
  //premium = 18000;
//} else if(age <= 54){
  //premium = 22000;
//} else if(age <= 64){
  //premium = 27000;
//} else {
  //premium = 35000;
//}

//if(riskScore <= 20){
  //premium = premium * 90 / 100;
//} else if(riskScore <= 50){
  //premium = premium * 95 / 100;
//} else if(riskScore <= 80){
  //premium = premium;
//} else{
  //premium = premium * 115 / 100;
//}

//if(income >= 1200000){
  //premium = premium - 2000;
//}
//printf("%d\n", premium);
//return 0;
//}

////int main(){
//  int n ;
  //int sum = 0;

  //scanf("%d", &n);

  //for(int i = 1; i <= n; i ++){
    //sum = sum + i;
  //}
  //printf("Sum = %d\n", sum);
  //return 0;
//}

int main(){
  int i,j,n;
  scanf("%d", &n);
  for(i = 1; i <= n ; i++){
    for(j = 1; j <= i; j++){
      printf("*");
    }
    printf("\n");
  }
  return 0;
}
   