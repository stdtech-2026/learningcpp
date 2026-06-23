
//                //  CONDITINAL STATEMENT: which give answer only in yes or no
// #include <iostream>
// using namespace std;
// int main(){
//     // int n = -50;  //it will give nothing
//     int n = 50;  //it will give "n is possitive"
//     if(n >= 0){
//         cout<< "n is possitive \n";
//     }
//     return 0;
// }

//                 //it contian if and else
// #include <iostream>
// using namespace std;
// int main(){
//     int n = -0;      //-0 also give us "n is possitive"
//     if(n >= 0){
//         cout<<"n is possitive" <<endl;
//     }else{ //"else" will print if the "if" become false
//         cout<<"n is negative" <<endl;
//     }
//     return 0;
// }

//              //check that enter age can vote or connot vote
// #include <iostream>
// using namespace std;
// int main(){
//     int age;
//     cout<< "enter age: ";
//     cin>> age;

//     if(age >= 18){
//         cout<<"you can vote" <<endl;
//     }else{ 
//         cout<<" you can't vote" <<endl;
//     }
//     return 0;
// }

 //it contian if and else


//              //check if number is even or odd   
// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<< "enter number : ";
//     cin>> n;

//     if(n % 2 == 0){
//         cout<<"Even" <<endl;
//         //cout<< "bye \n";  //we can print multiple cout too. like code in {} will prints
//     } else{ 
//         cout<<"Odd" <<endl;
//     }

//     return 0;
// }

//              //CONTAIN IF, ELSE IF AND ELSE   marks grading system
// #include <iostream>
// using namespace std;
// int main(){
//     int marks;
//     cout<<"enter marks : ";
//     cin>> marks;

//     if(marks >= 90){
//         cout<<"grade : A\n";

//     } else if(marks >= 80 && marks < 90){
//         cout<<"grade : B\n";

//     } else if(marks >= 70 && marks < 80){
//         cout<<"grade : C\n";

//     } else{
//         cout<<"grade : D\n";
//     }
//     return 0;
// }


//              //checkting if character is lowercase or uppercase
// #include <iostream>
// using namespace std;
// int main(){
//     char ch;
//     cout<< "enter ch: ";
//     cin>> ch;

//     if(ch >= 'a' && ch <= 'z'){
//         cout<<"lower case\n";

//     } else{
//         cout<<"uppercase latter" <<endl;

//     }
//     return 0;
// }   

// //      //we can do it opposite too
// #include <iostream>
// using namespace std;
// int main(){
//     char ch;
//     cout<< "enter ch: ";
//     cin>> ch;

//     if(ch >= 'A' && ch <= 'Z'){
//         cout<<"uppercase latter\n";

//     } else{
//         cout<<"lowercase latter" <<endl;

//     }
//     return 0;
// }   


//              //CHECKING lower and upper case latter by using its ASCII values
// #include <iostream>
// using namespace std;
// int main(){
//     char ch;
//     cout<< "enter ch: ";
//     cin>> ch;                      // "65 = A" and "90  = Z"
//                                    // "97 = a" and "122 = z"

//     if(ch >= 65 && ch <= 90){
//         cout<<"uppercase latter\n";

//     } else{
//         cout<<"lowercase latter" <<endl;

//     }
//     return 0;
// }   


//              //TERNARY STATEMENT
// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"enter number: ";
//     cin>> n;
//     cout<< (n >= 0 ? "possitive" : "negative") <<endl;
//     return 0;
// }


// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<< "enter num :";
//     cin>> n;

//     cout<< (n % 2 ==0 ? "Even" : "Odd") <<endl;
//     return 0;
// }



 


 //           //  LOOP: we have three types. 1)while loop.  2)for loop.  3)do while loop
 //           //  ITS WHILE LOOP
// #include
// #include <iostream>
// using namespace std;
// int main(){
//    int count = 1;
//    while(count <= 5){

//     cout<<count <<" ";
//     // count = count + 1;
//     // count += 1;
//     count++;       //we can write it on these 3ways.

//    }
//    cout<< endl;
//    return 0;

// }


//      //we coontrole the loop with the n number we want to!!
// #include <iostream>
// using namespace std;
// int main(){
//     int n = 10;
//     int i = 1;                              //called initialization statement

//     while( i <= n){                         //called conditioned statement
//         cout<< i <<" ";                     //called 
//         i++;                                //called updation

//     }
//     cout<<endl;
//     return 0;
// }

//                            //we use camel case for names in the c++
//                            //ie, "camelCase"








//                  //FOR LOOP
// #include <iostream>
// using namespace std;
// int main(){
//     int count;
//     for(count = 1;  count <= 10;  count++){
//         cout<< count <<" ";
//     }
//     cout<<endl;
//     return 0;
// }



// #include <iostream>
// using namespace std;
// int main(){
//     int n = 10;

//     for(int count = 1;  count <= n;  count++){
//         cout<< count <<", ";
//     }
//     cout<< endl;
//     return 0;
// }



// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"enter controle number n : ";
//     cin>> n;

//     for(int i = 1;  i <= n;  i++){
//         cout<< i <<", ";
//     }
//     cout<< endl;
//     return 0;
// }



// #include <iostream>
// using namespace std;
// int main(){
//     int n = 10;
//     for(int i = 1;  (i>0) && (i<=n);  i++){
//         cout<< i <<", ";
//     }
//     cout<< endl;
//     return 0;
// }


// #include <iostream>
// using namespace std;
// int main(){
//     int count = 1;
//     while(count <= 5){
//         cout<< count <<" ";
//         count++;
//     }

//     cout<< endl;
//     return 0;
// }


// #include <iostream>
// using namespace std;


// int sub(int a, int b){
//     int s = a - b ;
//     return s ;
// }







// int manimumoftwonumbers (int a, int b){
//     if(a<b){
//         return a;
//     } else {
//         return b;
//     }
// }



// int sumN(int n){
//     int sum = 0;

//     for(int i=1; i<=n; i++){
//         sum += i;
//     }
//     return sum;
// }



// int add(int a, int b){
//     int s = a + b;
//     return s;

// }


// int main(){
//     cout<< add(5, 5);
//     return 0;

// }






















// example 1

// #include <iostream>
// using namespace std;

//     int check(){
//     cout<<"hellooo" <<endl;
//     return 0;

// }

// int main(){
//     check();
//     return 0;
// }






// #include <iostream>
// using namespace std;

// void check(){
//     cout<< "hello\n";
// }
// int main(){
    
//     check();
//     check();
//     check();
//     check();

//     return 0;
// }



// example ||
// #include <iostream>
// using namespace std;

// int sum(int a, int b){   //function definition
//     int s = a + b;
//     return s;
// }

// int main(){             
//     cout<< "sum = " <<sum(6, 190) <<endl;    //function call
//     return 0;
// }


// #include <iostream>
// using namespace std;

// int sumN(int n){
//     int sum = 0;
//     for(int i=1; i<=n; i++){
//         sum += i;
//     }
//     return sum;
// }

// int main(){
//     cout<<"sum of num = " <<sumN(5) <<endl;
//     return 0;

// }






// //         ARREYS
// #include <iostream>
// using namespace std;
// int main(){
//     int marks[5] = {2, 4, 5, 2, 1};

//     int check[] = {2, 4, 5, 2, 6};  //its ok if size of the arrey is not mentioned
//     int see[50] = {4, 2, 6, 6, 2};  //size is big but not all the values is yes written

//     cout<<sizeof(marks) <<endl; //checking size of the arrey...it will give 20 as each int = 4
//     cout<<(sizeof(check)/sizeof(int)) <<endl;   //its like 20/4 = 5 as sizeof(int) = 4
//     return 0;
// }


// #include <iostream>
// using namespace std;
// int main(){
//     int marks[5] = {2, 4, 5, 2, 1};

//     marks[4] = 9;  // can change values through indexing
//     cout<< marks[0] <<endl;  //printing values of arreys throgh indexes 
//     cout<< marks[1] <<endl;
//     cout<< marks[2] <<endl;
//     cout<< marks[3] <<endl;
//     cout<< marks[4] <<endl;
    
//     return 0;
// }




//dealing values of the arrey using loop


// #include <iostream>
// using namespace std;
// int main(){
//     int marks[5] = {2, 3, 1, 8, 9};

//     int size = 5;
//     for(int i=0; i<size; i++){
//         cout<<marks[i]<<endl;
//     }
//     return 0;
// }




// #include <iostream>
// using namespace std;
// int main(){

//     int marks[5] = {2, 6, 6, 3, 6};

//     int size = 5;
//     for(int i=0; i<size; i++){
//         cout<<marks[i] <<endl;
//     }
//     return 0;
// }



// #include <iostream>
// using namespace std;
// int main(){
//     int size = 5;
//     int marks[size];

//     for(int i=0; i<size; i++){
//         cin>> marks[i];
//     }

//     for(int i=0; i<size; i++){
//         cout<< marks[i];
//     }

//     return 0;
// }












///////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////////////////////
//Lab work starts here


// #include<iostream>
// #include<cmath>
// using namespace std;
// void mysum(int,int);
// void mysub(int,int);
// int main()
// {
// 	int a,b;
// 	char x;
// 	cout<<"This is main function"<<endl;
// 	cout<<"Input two integers\n";
// 	cin>>a>>b;
// 	cout<<"you want to add or subtract?\n";
// 	cout<<"input + or - \n";
// 	cin>>x;
// 	if(x=='+')
// 	{ mysum(a,b);
// 	}
// 	else
// 	mysub(a,b);
// 	return 0;
// }
// void mysum(int a,int b)
// {
// 	cout<<"the addition of integers is "<<a+b;
// }
// void mysub(int a,int b)
// {
// 	cout<<"the subtraction of integers is "<<a-b;
// }



// #include <iostream>
// using namespace std;

// int sum(int n){
//     int sum = 0;
//     for(int i=0; i<=n; i++){
//         sum += i;

//     }
//     return sum;
// }

// int main(){
//     cout<< sum(5) <<endl;
//     cout<< sum(10) <<endl;
//     return 0;
// }









// #include <iostream>
// using namespace std;

// // Function declarations
// void healthy();
// void obese();
// void underweight();

// int main()
// {
//     float weight, height, bmi;

//     cout << "Enter weight in kg: ";
//     cin >> weight;

//     cout << "Enter height in meters: ";
//     cin >> height;

//     bmi = weight / (height * height);

//     cout << "Your BMI is: " << bmi << endl;

//     if (bmi >= 18.5 && bmi <= 24.9)
//     {
//         healthy();
//     }
//     else if (bmi >= 25)
//     {
//         obese();
//     }
//     else
//     {
//         underweight();
//     }

//     return 0;
// }

// // Function definitions
// void healthy()
// {
//     cout << "You are healthy. Enjoy your life." << endl;
// }

// void obese()
// {
//     cout << "You are obese. Control your diet." << endl;
// }

// void underweight()
// {
//     cout << "You are underweight." << endl;
// }



// #include <iostream>
// using namespace std;

// // Function declarations
// void add(int, int);
// void subtract(int, int);
// void multiply(int, int);
// void divide(int, int);

// int main()
// {
//     int a, b;
//     char op;

//     cout << "Enter two numbers: ";
//     cin >> a >> b;

//     cout << "Enter operator (+, -, *, /): ";
//     cin >> op;

//     if (op == '+')
//         add(a, b);
//     else if (op == '-')
//         subtract(a, b);
//     else if (op == '*')
//         multiply(a, b);
//     else if (op == '/')
//         divide(a, b);
//     else
//         cout << "Invalid operator!" << endl;

//     return 0;
// }

// // Function definitions
// void add(int x, int y)
// {
//     cout << "Addition = " << x + y << endl;
// }

// void subtract(int x, int y)
// {
//     cout << "Subtraction = " << x - y << endl;
// }

// void multiply(int x, int y)
// {
//     cout << "Multiplication = " << x * y << endl;
// }

// void divide(int x, int y)
// {
//     cout << "Division = " << x / y << endl;
// }




// #include <iostream>
// using namespace std;

// int sum(int a, int b){
//     int s = a + b;
//     return s;
// }

// int main(){
//     cout<<"a + b = " << sum(3, 5) <<endl;
//     cout<<"our functio working" <<endl;
//     return 0;
// }


// #include <iostream>
// using namespace std;

// // Function prototypes
// void initialize(int &x, int &y, char &z);
// void getHoursRate(double &hours, double &rate);
// double payCheck(double hours, double rate);
// void printCheck(double hours, double rate, double amount);

// int main()
// {
//     int x, y;
//     char z;
//     double rate, hours;
//     double amount;

//     initialize(x, y, z);
//     getHoursRate(hours, rate);
//     amount = payCheck(hours, rate);
//     printCheck(hours, rate, amount);

//     return 0;
// }

// // a) initialize function
// void initialize(int &x, int &y, char &z)
// {
//     x = 0;
//     y = 0;
//     z = ' ';
// }

// // b) getHoursRate function
// void getHoursRate(double &hours, double &rate)
// {
//     cout << "Enter hours worked: ";
//     cin >> hours;

//     cout << "Enter rate per hour: ";
//     cin >> rate;
// }

// // c) payCheck function (value returning)
// double payCheck(double hours, double rate)
// {
//     double amount;

//     if (hours <= 40)
//         amount = hours * rate;
//     else
//         amount = (40 * rate) + ((hours - 40) * rate * 1.5);

//     return amount;
// }

// // d) printCheck function
// void printCheck(double hours, double rate, double amount)
// {
//     cout << "Hours worked: " << hours << endl;
//     cout << "Rate per hour: " << rate << endl;
//     cout << "Salary: " << amount << endl;
// }







// #include <iostream>
// using namespace std;

// void displayTotal(int marks[5][3]);

// int main()
// {
//     int marks[5][3];

//     cout << "Enter marks (Mid, Assignment, Final) for 5 subjects:\n";
//     for (int i = 0; i < 5; i++)
//     {
//         for (int j = 0; j < 3; j++)
//         {
//             cin >> marks[i][j];
//         }
//     }

//     displayTotal(marks);

//     return 0;
// }

// void displayTotal(int marks[5][3])
// {
//     int total;

//     for (int i = 0; i < 5; i++)
//     {
//         total = 0;
//         for (int j = 0; j < 3; j++)
//         {
//             total += marks[i][j];
//         }
//         cout << "Total marks of subject " << i + 1 << " = " << total << endl;
//     }
// }



// #include <iostream>
// using namespace std;

// int main()
// {
//     int arr[3][3];
//     int product = 1;

//     cout << "Enter elements of 3x3 array:\n";
//     for (int i = 0; i < 3; i++)
//     {
//         for (int j = 0; j < 3; j++)
//         {
//             cin >> arr[i][j];
//         }
//     }

//     for (int i = 0; i < 3; i++)
//     {
//         product *= arr[i][i];
//     }

//     cout << "Product of diagonal elements = " << product << endl;

//     return 0;
// }


// #include <iostream>
// #include <string>
// using namespace std;

// struct Invoice
// {
//     string name;
//     string item;
//     float price;
//     float totalAmount;
//     string phoneNumber;
// };

// int main()
// {
//     Invoice inv;

//     // Assigning values
//     inv.name = "Nasir";
//     inv.item = "Laptop";
//     inv.price = 75000;
//     inv.totalAmount = 75000;
//     inv.phoneNumber = "03001234567";

//     // Displaying values
//     cout << "Customer Name: " << inv.name << endl;
//     cout << "Item Name: " << inv.item << endl;
//     cout << "Price: " << inv.price << endl;
//     cout << "Total Amount: " << inv.totalAmount << endl;
//     cout << "Phone Number: " << inv.phoneNumber << endl;

//     return 0;
// }



// #include <iostream>
// using namespace std;

// int main()
// {
//     float gpa[5];
//     float *ptr;

//     ptr = gpa;

//     cout << "Enter GPA of 5 students:\n";
//     for (int i = 0; i < 5; i++)
//     {
//         cin >> *(ptr + i);
//     }

//     cout << "GPA of students:\n";
//     for (int i = 0; i < 5; i++)
//     {
//         cout << *(ptr + i) << " ";
//     }

//     return 0;
// }

///////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////////////////////
//Lab work ends here

//cheking weather its even or odd
// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"enter n : " ;
//     cin>> n;

//     if(n%2 == 0){
//         cout<< "its even" <<endl;
//     } else{
//         cout<<" its odd" <<endl;
//     }
//     return 0;
// }




// #include <iostream>
// using namespace std;
// int main(){
//     int marks;
//     cout<<"enter marks : ";
//     cin>> marks;

//     if(marks >= 90){
//         cout<<"grade A" <<endl;
//     } else if(marks >= 80 && marks < 90){
//         cout<<"grade B" <<endl;
//     } else if(marks >= 70 && marks < 80){
//         cout<<"grade C" <<endl;
//     } else{
//         cout<<"grade D" <<endl;
//     }
//     return 0;
// }





// #include <iostream>
// using namespace std;
// int main(){
//     int marks;
//     cout<<"enter marks : ";
//     cin>> marks;

//     if(marks >= 90){
//         cout<<"grade A" <<endl;
//     } else if(marks >= 80 && marks < 90){
//         cout<<"grade B" <<endl;
//     } else if( marks >= 70 && marks < 80){
//         cout<<"grade C" <<endl;
//     } else{
//         cout<< "grade D" <<endl;
//     }
    
//     return 0;
// }


// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"enter number";
//     cin>>n;
    
//     int count = 1;
//     while(count <= n){
//         cout<< count <<endl;
//         count ++;
//     }
//     cout<<endl;
//     return 0;
// }




// #include <iostream>
// using namespace std;
// int main(){
//     int n = 10;
//     int sum = 0;
//     for(int i=1; i<=n; i++){
//         sum = sum+i ;
//     }
//     cout<<sum <<endl;
//     return 0;
// }



// #include <iostream>
// using namespace std;
// int main(){
//     int n = 3;
//     int sum = 0;
//     int i = 1;
//     while(i <= n){
//         sum = sum+i;
//         i++;
//     }
//     cout<<sum <<endl;
//     return 0;
// }



// #include <iostream>
// using namespace std;
// int main(){
//     int n = 50;
//     int sum = 0;
//     int i = 1;

//     while(i<=n){
//         sum = sum + i;
//         if(i == 10){
//             break;
//         }
//         i++;
//     }
//     cout<<sum <<endl;
//     return 0;
// }



// #include <iostream>
// using namespace std;
// int main(){
    // for (int i = 1; i <= 5 ; i++)
		// {
		//    	for (int j = 1; j <= i; j++)
		//      		cout << "*";
		//    	cout << endl;
		// }

    // for(int i=1; i<=5; i++){
    //     for(int j = 1; j<=i; j++){
    //         cout<<"*";
    //     }
    //     cout<<endl;

    // }
    // return 0;


//     for(int i= 1; i<=5; i++){
//         for(int j=1; j<=i; j++){
//             cout<<"*";
//         }
//         cout<<endl;
//     }
//     return 0;
// }



// #include<iostream>
// using namespace std;
// int main()
// {
// 	int totalseats=3;
// 	int rno;
// 	string name;
// 	cout<<"Enter rollNumber and Name\n";
// 	while(totalseats>0){ 
// 	cin>>rno;
// 	cin>>name;
// 	cout<<"\nrollNumber and Name\n";
// 	cout<<rno<<"\t"<<name<<"\n";
// 	totalseats--;
//     cout<<endl <<"next" <<endl;
// 	}
// 	cout<<"\nout of loop";
// 	return 0;
// }


// //               counter controlled loop
// #include <iostream>
// using namespace std;
// int main(){
//   int n = 5;
//   int i = 1;

//   while(i <= 20){
//     cout<<i <<endl;
//     i++;
//   }
  
//   return 0;
// }

// //2nd example
// #include <iostream>
// using namespace std;
// int main(){
//   int tseat = 3;
//   int rno;
//   string name;
  
//   cout<<"enter rollnumber and name" <<endl;

//   while(tseat > 0){
//     cin>>rno;
//     cin>>name;
//     cout<<"\nrollnum  and  name " <<endl;
//     cout<<rno <<"\t" <<name <<endl;
//     tseat--;
//   }
//   cout<< "end of the loop" <<endl;
//   return 0;
// }


// //sentinal
// #include <iostream>
// using namespace std;
// int main(){
//   cout<<"enter 0 to end the loop" <<endl;
//   int num;
//   while(num != 0){
//     cin>> num;

//   }
//   cout<< "end the loop" <<endl;
//   return 0;

// }

// #include <iostream>
// using namespace std;
// int main() {
//     int number;
//     cout << "Enter numbers (0 to quit): ";
//     cin >> number; 

//     while (number != 0) { 
//         cout << "You entered: " << number << endl;
//         cin >> number; 
//     }

//     cout << "Loop terminated." << endl;
//     return 0;
// }



// //                cout 5 random numbers within 100 using rand()
// #include <iostream>
// using namespace std;
// int main(){
//   // int num;
//   int i = 1;

//   while (i<=5){
//     int num = rand()%100;
//     cout<< num <<endl;
//     i++;
//   }
//   return 0;
// }




//               flag controlled loop
// #include <iostream>
// using namespace std;

// int main() {
//     bool flag = true;
//     int num;

//     while (flag) {
//         cout << "Enter a number (0 to stop): ";
//         cin >> num;

//         if (num == 0) {
//             flag = false;
//         }
//     }

//     return 0;
// }



//         its flag
// #include <iostream>
// using namespace std;
// int main(){
//   int num;
//   bool flag = true;

//   while(flag){
//     cout<<"enter 0 to stop this loop" <<endl;
//     cin>> num;

//     if(num == 0){
//       flag = false;
//     }
//   }
//   cout<<"loop ended" <<endl;
//   return 0;
// }


// //sentinal while loop its loop controlled through sentinal
// #include <iostream>
// using namespace std;
// int main(){
//     int num;
//     cout<< "enter -1 to stop the loop : ";
//     cin>> num;

//     while(num != -1){
//         cout<<"you entered: " << num <<endl;
//         cout<<"enter -1 to stop the loop" <<endl;
//         cin>> num;
//     }
//     cout<<"loop ended now" <<endl;
//     return 0;
    
// }



//flag controlled loop:
// #include <iostream>
// using namespace std;
// int main(){
//     bool flag = true;
//     int num;

//     while(flag){
//         cout<<"enter (0) to stop the loop" <<endl;
//         cin>>num;

//         if(num == 0){
//             flag = false;
//         }
//     }
//     cout<<"Loop ended successfully" <<endl;
//     return 0;
// }







// //for loop
// #include <iostream>
// using namespace std;
// int main(){
//   for(int i = 1; i<=10; i = i+2){
//     cout<< i <<endl;
//   }
//   cout<<"end" <<endl;
//   return 0;
// }



//                      do while loop
// #include <iostream>
// using namespace std;
// int main(){
//   int n = 10;
//   int i = 1;

//   do{
//     cout<< i <<endl;
//     i++;

//   }while(i<=n);

// }




// #include <iostream>
// using namespace std;
// int main(){
//   int n = 5;
//   int i = -1;

//   do{
//     cout<<i <<endl;
//     i++;


//   }while(i > 1 );

//   cout<< "end of the loop"<<endl;
//   return 0;
// }



// #include <iostream>
// using namespace std;
// int main(){
//   bool flag = true;
//   int num;
//   while(flag){
//     cout<<"enter 5 to stop the loop" <<endl;
//     cin>> num;

//     if(num == 5){
//       break;
//     }

//   }
//   cout<<"end of the loop" <<endl;
//   return 0;
// }



// #include <iostream>
// using namespace std;
// void chek();
// int main(){
//   cout<<"this is main function " <<endl;
//   chek();
//   return 0;
// }
// void chek(){
//   cout<<"this is defined function " <<endl;
// }




// #include <iostream>
// using namespace std;
// void user();
// int main(){
//   int x;
//   cout<<"this is main function "<<endl;
//   cout<<"if want to call user function then input 1  "<<endl;
//   cin>> x;
//   if(x == 1){
//     user();
//   }else{
//     cout<<"you are still in main function "<<endl;
//   }
// }
// void user(){
//   cout<<"this is user function body " <<endl;
// }






// #include <iostream>
// using namespace std;
// void sum(int, int);
// void sub(int, int);
// int main(){
//   char x;
//   int a, b;

//   cout<<"this is main body function" <<endl;
//   cout<<"input two integers" <<endl;
  
//   cin>>a >>b;
//   cout<<"if want to add then input + or - to subtract" <<endl;
//   cin>>x;

//   if(x == '+'){
//     sum(a, b);
//   }else{
//     sub(a, b);
//   }

//   cout<<endl;
//   return 0;
// }

// void sum(int a, int b){
//   cout<< a + b <<endl;
// }

// void sub(int a, int b){
//   cout<< a - b <<endl;
// }




// #include <iostream>
// using namespace std;
// //function 1
// int sum(int a, int b){
//   cout<<"addition of two integers is " <<endl;
//   return a + b;
// }
// //function 2
// int sub(int a, int b){
//   cout<<"subtractio of two integers is " <<endl;
//   return a - b;
// }


// int main(){
//   char x;
//   int a, b;

//   cout<<"this is main body function" <<endl;
//   cout<<"input two integers" <<endl;
  
//   cin>>a >>b;
//   cout<<"if want to addition  then input + or - to subtract" <<endl;
//   cin>>x;

//   if(x == '+'){
//     sum(a, b);
  
//   }else if (x == '-'){
//     sub(a, b);
//   }else{
//     cout<< "invivilid operation" <<endl;
//   }

//   cout<<endl;
//   return 0;
// }


// #include <iostream>
// using namespace std;

// // function 1
// int sum(int a, int b){
//   cout<<"Addition of two integers is: ";
//   return a + b;
// }

// // function 2
// int sub(int a, int b){
//   cout<<"Subtraction of two integers is: ";
//   return a - b;
// }

// int main(){
//   char x;
//   int a, b;

//   cout<<"This is main body function"<<endl;
//   cout<<"Input two integers: "<<endl;
  
//   cin>>a >>b;

//   cout<<"If want addition then input + or - to subtract: "<<endl;
//   cin>>x;

//   if(x == '+'){
//     cout << sum(a, b);
//   }
//   else if(x == '-'){
//     cout << sub(a, b);   // ✅ fixed here
//   }
//   else{
//     cout<<"Invalid operator!";
//   }

//   cout<<endl;
//   return 0;
// }



// #include<iostream>
// using namespace std;
// double percent(int,int,int,int,int);  ////Declaration
// int main()
// {
// 	int a,b,c,d,e;
// 	double per;
// 	cout<<"This is main function"<<endl;
// 	cout<<"Input your marks of five subjects \n";
// 	cin>>a>>b>>c>>d>>e;
// 	cout<<"Your percentage is \n";
// 	per=percent(a,b,c,d,e);		/// function call
// 	cout<<endl<<per;
// 	return 0;
// }
// double percent(int a,int b, int c, int d, int e)	///function body with return type
// {
// 	double ab=a+b+c+d+e;
// 	double abc=ab/500 *100;
// 	return abc;
// }




// #include <iostream>
// using namespace std;

// double percent(int, int, int, int, int);

// int main(){
//   int a, b, c, d, e;
//   double per;
//   cout<<"this is main function" <<endl;
//   cout<<"enter 5 values to find its percentage" <<endl;

//   cin>>a >>b >>c >>d >>e;
//   cout<<"the percentage is "<<endl;

//   per = percent(a, b, c, d, e);
//   cout<< endl <<per;

//   return 0;

// }

// double percent(int a, int b, int c, int d, int e){
//   double ab = a+b+c+d+e;
//   double abc = ab/500 * 100;
//   return abc;
// }



// #include <iostream>
// using namespace std;

// void change(int &x){   // reference parameter
//     x = 100;
// }

// int main(){
//     int a = 10;
//     change(a);
//     cout << a;
// }



// #include <iostream>
// using namespace std;

// void change(int x){   // value parameter
//     x = 100;
// }

// int main(){
//     int a = 10;
//     change(a);
//     cout << a;
// }





// #include<iostream>
// #include<cmath>
// using namespace std;
// void mysum(int,int);
// void mysum(double,double);
// int main(){
// 	cout<<"This is main function"<<endl;
// 	mysum(5,7);
// 	mysum(5.2,7.4);
// return 0;
// }
// void mysum(int a,int b){
// 	cout<<"\n the addition of integers is "<<a+b;
// }
// void mysum(double a,double b){
// 	cout<<"\n the addition of double values is "<<a+b;
// }


// #include <iostream>
// using namespace std;
// void mysum(int, int);
// void mysum(double, double);
// int main(){

//   cout<< "integer addition " <<endl;
//   mysum(5, 5);
  
//   cout<<"double addition " <<endl;
//   mysum(5.5, 5.5);
// }

// void mysum(int a, int b){
//   cout<< a + b <<endl;
// }

// void mysum(double a, double b){
//   cout<< a + b <<endl;
// }


// #include <iostream>
// using namespace std;
// int main(){
//   cout<<"this is arry dealing\n";
//   int arrey[5] = {1,2,3,4,5};
  
//   arrey[0] = 100;
//   for(int i = 0; i<5; i++){
//     cout<< i <<"\t" <<arrey[i] <<endl;
//   }
//   // arrey[0] = 100;
//   // cout<< arrey[0] <<endl;
//   return 0;
// }



// #include <iostream>
// using namespace std;
// int main(){
//   int arrey[10] = {23, 54, 52, 56, 21, 66, 65, 65, 90, 69};
//   for(int i=0; i<10; i++){
//     cout<< i <<"\t" <<arrey[i] <<endl;
//   }
// }



// # include <iostream.h>
// void main ( )
// { int  A [5] ;   	//declaring array A of 10 integers
//   int B [5] , C [5];   	//declaring arrays B and C of 10 integers
//   for ( int i = 0; i <5  ; i++ )
//      { A[ i ] = ( i + 1 ) * 5;
//        cout << “enter new element in array B”;
//        cin >> B[ i ] ;
//        C [ i ]  = A[ i ] + B [ i ] ;
//        cout  <<  C [ i ] << “    “  ;
//       }  }







// #include <iostream>
// using namespace std;

// int main()
// {
//     int A[5], B[5], C[5];

//     // Step 1: Store first 5 multiples of 5 in A
//     for(int i = 0; i < 5; i++)
//     {
//         A[i] = (i + 1) * 5;
//     }

//     // Step 2: Read data into B
//     cout << "Enter 5 integers for array B:" << endl;
//     for(int i = 0; i < 5; i++)
//     {
//         cin >> B[i];
//     }

//     // Step 3: Add arrays and store in C
//     for(int i = 0; i < 5; i++)
//     {
//         C[i] = A[i] + B[i];
//     }

//     // Step 4: Display result
//     cout << "Array C (Sum of A and B):" << endl;
//     for(int i = 0; i < 5; i++)
//     {
//         cout << C[i] << " ";
//     }

//     return 0;
// }



// #include <iostream>
// using namespace std;
// int main(){
//   int A[5], B[5], C[5];

//   for(int i=0; i<5; i++){
//     A[i] = (i+1)*5;
//   }

//   cout<< "enter 5 integers for arrey B: "<<endl;
//   for(int i=0; i<5; i++){
//     cin>>B[i];
//   }

//   for(int i=0; i<5; i++){
//     C[i] = A[i] + B[i];
//   }

//   cout<<"sum of arrey A and B" <<endl;
//   for(int i=0; i<5; i++){
//     cout<<C[i] <<endl;
//   }

//   return 0;
// }




// #include <iostream>
// using namespace std;

// int main() {
//     int A[10];     // Array to store 10 integers
//     int B[10];     // Array to store even numbers
//     int C[10];     // Array to store odd numbers
//     int evenCount = 0, oddCount = 0;

//     cout << "Enter 10 integers: " << endl;
//     for (int i = 0; i < 10; i++) {
//         cin >> A[i]; // Read input into array A
//     }

//     // Separate even and odd numbers
//     for (int i = 0; i < 10; i++) {
//         if (A[i] % 2 == 0) {
//           B[evenCount] = A[i];
//           evenCount++;
//         } else {
//           C[oddCount] = A[i];
//           oddCount++;
//         }
//     }

//     // Display even numbers
//     cout << "Even numbers: ";
//     for (int i = 0; i < evenCount; i++) {
//         cout << B[i] << " ";
//     }
//     cout << endl;

//     // Display odd numbers
//     cout << "Odd numbers: ";
//     for (int i = 0; i < oddCount; i++) {
//         cout << C[i] << " ";
//     }
//     cout << endl;

//     return 0;
// }



// #include<iostream>
// using namespace std;
// int main()
// {
// 	char st1[10];
// 	char st2[]="I am a string";
// 	for ( int i = 0; i <10; i++ )
// 	{cin>>st1[i];
// 		}
// 	cout<<" st1 is "<<st1<<endl;
// 	cout<<"\n st2 is "<<st2<<endl;
// 	cout<<"\n st2 at 5th location is "<<st2[5]<<endl;
// 	return 0;




// #include <iostream> 
// using namespace std;

// struct employee{
// 	string name;
// 	int workingd;
// 	double sellery;

// };
// int main(){
// 	employee nasir;
// 	nasir.name = "nasir";
// 	nasir.workingd = 5;
// 	nasir.sellery = 500000;


// 	cout<< nasir.name<<endl;
// 	cout<< nasir.workingd<<endl;
// 	cout<< nasir.sellery<<endl;

// 	return 0;

// }


// #include <iostream>
// using namespace std;

// struct employee{
// 	string name;
// 	int wdays;
// 	float sellery;

// };
// int main (){
// 	employee ali;
// 	ali.name = "m ali";
// 	ali.wdays = 27;
// 	ali.sellery = 55.600;

// 	cout<< ali.name <<endl;
// 	cout<<ali.wdays <<endl;
// 	cout<<ali.sellery <<endl;
// 	return 0;
// }

// #include <iostream>
// #include <string>
// using namespace std;
// struct Book {
//   string title;
//   int pages;
// };
// int main()
// {
// 	Book myBook = {"C++ Fundamentals", 250};
// 	cout<<"the title of my book is  "<<myBook.title;
// 	cout<<"\nthe number of pages in the book are  "<<myBook.pages;
// return 0;
// }


// #include <iostream>
// #include <string>
// using namespace std;
// struct Car {			// Define the Car structure
//   string brand;
//   string model;
//   int year;
// };
// int main() {
// Car myCar1;			// Create structure variable
// myCar1.brand = "BMW";	 // Assign values to the members of myCar1 
// myCar1.model = "X6";
// myCar1.year = 2019;
// cout<<"The details of car ordered are\n";
// cout << myCar1.brand << " " << myCar1.model << " " << myCar1.year << endl;
// return 0;
// }



// #include <iostream>
// #include <string>
// using namespace std;
// struct Book {
//   string title;
//   int pages;
// };
// void readin(struct Book& myBook);
// int main()
// {
// 	Book myBook;
// 	cout<<"the main is passing the struct by reference ";
// 	readin(myBook);
// return 0;
// }
// void readin(struct Book& myBook)
// {
// 	cout<<"\n Enter title of the book  ";
// 	//cin>>myBook.title;
// 	getline(cin,myBook.title);		//a String function
// 	cout<<"\n Enter pages of the book   ";
// 	cin>>myBook.pages;
// 	cout<<"\n the values you entered are\n "<<myBook.title<<"\t"<<myBook.pages;
// }


// #include <iostream>
// using namespace std;
// int main(){
// 	cout<<"rotai:  "<< 560 + 600 <<endl;
// 	cout<< "division: " <<(560 + 600)/4;
// }


#include <iostream>
using namespace std;
int main(){
  cout <<"alikhan,,,,,,,will print on the screen" <<endl;
  return 0;
}