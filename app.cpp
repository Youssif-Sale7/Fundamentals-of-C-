/*
    this file for learning c++ language
    # is preprocessor directive
    include is a directive to include a file
    <iostream> is a standard library file for input and output
*/
#include <iomanip>
#include <iostream>
#include <cmath>
using namespace std; // using the standard namespace







/*
    Variable Basics:
    Declaration: int age; // declares an integer variable named age
    Initialization: int age = 25; // declares and initializes age with 25
    Variables are used to store data
    Data types define the type of data a variable can hold
*/
int main_variable()
{
    int laptop_price = 100; // variable declaration and initialization

    cout << "The Main Price is " << laptop_price; // prints the value of price
    cout << "\nThe Price after 10% discount is " << laptop_price - (laptop_price * 0.1); // prints the price after discount
    cout << "\nThe Price after adding the tax is " << laptop_price + (laptop_price * 0.15); // prints the price after adding tax
    cout << "\nThe New Price after discount and adding the tax is " << (laptop_price - (laptop_price * 0.1)) + ((laptop_price - (laptop_price * 0.1)) * 0.15); // prints the new price after discount and tax
    laptop_price = 200; // changing the value of laptop_price 
    cout << "\nThe New Main Price is " << laptop_price;



    cout << "\n==============================\n";
    int age;
    age = 25; // variable initialization
    int a = 10, b = 20, c = 30; // multiple variable declaration and initialization in one line
    int x, y, z; // multiple variable declaration
    x = y = z = 50; // multiple variable initialization
    cout << x, y, z; // prints the values of x, y, z
    cout << "\n" << a + b + c; // prints the sum of a, b, c

    return 0;
}




int Msg = 100; // global variable

int local_variable()
{
    int age = 25; // local variable
    cout << "\nGlobal variable Msg is " << Msg;
    cout << "\nMy age is " << age;
    return 0;
}


int constant_variable()
{
    const float pi = 3.14; // constant variable
    // pi = 3.14159; // this will give an error because pi is a constant variable
    cout << "\nThe value of pi is " << pi;
    return 0;
}





int backSlach() 
{
    cout << "Hello \\ World"; // prints Hello \ World
    cout << "\nHello \" World"; // prints Hello " World
    cout << "\nHello \' World"; // prints Hello ' World
    cout << "\nHello \? World"; // prints Hello ? World
    cout << "\nHello \a World"; // prints Hello  World and makes a sound
    cout << "\nHello \b World"; // prints HelloWorld (backspace)
    cout << "\nHello \f World"; // prints Hello 
                                  //        World (form feed)
    cout << "\nHello \n World"; // prints Hello 
                                  //        World (new line)
    cout << "\nHello \r World"; // prints World (carriage return)
    cout << "\nHello \t World"; // prints Hello     World (tab)
    cout << "\nHello \v World"; // prints Hello 
                                  //        World (vertical tab)
    return 0;
}






int data_types()
{
    // Data types in C++
    int age = 25; // integer data type
    float height = 5.9; // floating point data type
    double weight = 70.5; // double data type
    char grade = 'A'; // character data type
    bool is_student = true; // boolean data type
    string name = "John"; // string data type
    string Students[3] = { "Ahmed", "Ali", "Omar" }; // array data type

    cout << "Array of Students: " << Students[1] << "\n"; // prints the array of students
    cout << "Name: " << name << "\n"; // prints the value of name
    cout << "Age: " << age << "\n"; // prints the value of age
    cout << "Height: " << height << "\n"; // prints the value of height
    cout << "Weight: " << weight << "\n"; // prints the value of weight
    cout << "Grade: " << grade << "\n"; // prints the value of grade
    cout << "Is Student: " << is_student << "\n"; // prints the value of is_student

    return 0;
}






/*
  Data Types

  - Ram [R]andom [A]ccess [M]emory
  --- Computer Memory Has Locations

  - Data Sizes
  --- Bit => [Bi]nary Digi[t] => Smallest Unit in Storage Store Only 0 Or 1
  --- Byte => A Group of 8 => Store Single Character
  --- Kilo Byte => 1024 Byte
  --- Mega Byte => 1024 Kilobytes
  --- Giga Byte => 1024 Megabytes
  --- Tera Byte => 1024 Gigabytes

  - Data Types With Size
  --- int => 2 Or 4 Bytes => Will Cover Later Why
  --- float => 4 Bytes [18.5656565656]
  --- double => 8 Bytes [18.5656565656]
  ------ Number . Fractional Component
  --- char => 1 Byte => "A" "x" "9"
  --- boolean => 1 Byte => true, false
  - Double vs Float

  - The Story Behind Creating A Variable
  --- Declare A Variable
  --- Tell Computer That We Need To Reserve X Bytes Of Memory Depend On Data Type
  --- Restrict Type Of Data To The Type We Choosed

  - Declare Variable Without Type
  - See Memory Address &

  - Application To Create
  --- Create App Ask You To Type Number Of Kilobytes
  --- Write 3 Lines Contains
  ------ [1] The Number Of Kilobytes That User Input
  ------ [2] The Number Of Bytes
  ------ [3] The Number Of Bits
*/
int dateSize()
{
  cout << setprecision(13);
  float fl = 10.1234567891;
  cout << fl << "\n";
  double dob = 10.1234567891;
  cout << dob << "\n";
  auto num = 10;
  cout << num << "\n";
  int nums = 100;
  cout << &nums;
  return 0;
}





int main_data_types()
{
  int num = 10;
  num = 20.5;
  cout << sizeof(num) << endl; // 4
  cout << num << endl;         // 20

  double dob = 10;
  dob = 20.5;
  cout << sizeof(dob) << endl; // 8
  cout << dob << endl;         // 20.5

  float fl = 10.5f + 9.5f;
  cout << sizeof(fl) << endl; // 4
  cout << fl << endl;         // 20

  auto mix = 10.f;

  return 0;
}






/*
  Primitive Data Types

  - bool => Boolean
  --- Only Two Possible Values [true, false]
  --- Value Is Case Sensitive
  --- When We Use Boolean Values
  ------ Anything Has On/Off, Yes/No, True/False
  --- Test Boolean In Math
  --- Test > And <
  --- Test Data [100, 0, -100, ""]

  - void => Valueless
  --- Without Value
*/

void without_value()
{
  // Nothing To Return
}

int boolValue()
{
  bool is_open = true;
  cout << is_open + 10 << endl;        // 1 + 10 = 11
  cout << true + true + false << endl; // 1 + 1 + 0 = 2
  bool test_one = 10 > 5;              // Yes => True => 1
  bool test_two = 10 > 100;            // No => False => 0
  cout << test_one << endl;            // 1
  cout << test_two << endl;            // 0
  int num = 1;
  cout << sizeof(test_one) << endl; // 1 Byte
  cout << sizeof(num) << endl;      // 4 Bytes
  bool num_one = 100;
  bool num_two = -100;
  bool num_three = 0;
  cout << num_one << endl;   // 1
  cout << num_two << endl;   // 1
  cout << num_three << endl; // 0
  return 0;
}






int modefier_and_typeAlias()
{
    int age = 300;
    cout << sizeof(age) << "\n"; // 4 Bytes

  short int new_age = 300;
  cout << sizeof(new_age) << "\n"; // 2 Bytes

  short last_age = 300;
  cout << sizeof(last_age) << "\n"; // 2 Bytes

  cout << sizeof(short int) << "\n";
  cout << sizeof(short) << "\n";
  cout << sizeof(long int) << "\n";
  cout << sizeof(long) << "\n";
  cout << sizeof(long long int) << "\n";
  cout << sizeof(long long) << "\n";

  int num_one = 100;
  cout << num_one << "\n";

  signed int num_two = 0;
  cout << num_two << "\n";

  unsigned int num_three = 100;
  cout << num_three << "\n";

  // unsigned int num_four = -10; // Problem
  // cout << num_four << "\n";

  // using bignum = long long int;

  typedef long long int bignum;

  bignum my_number = 100010001000;
  cout << my_number << "\n";
  return 0;
}






int Postfix_Prefix()
{
    int num = 10;
    cout << num++ << "\n"; // 10
    cout << num << "\n";   // 11

    int num2 = 10;
    cout << ++num2 << "\n"; // 11
    cout << num2 << "\n";   // 11
    return 0;
}






int If_Switch()
{
    int day;
    cout << "Choose A Day From 1 To 25\n";
    cin >> day;
    if (day <= 20)
    {
        cout << "Open from 9:00 pm To 10:00 pm \n";
    } else {
        cout << "Open from 12:00 pm To 10:00 pm \n";
    }
    return 0;
}






int switch_case()
{
    int day;
    cout << "Choose A Day From 1 To 7\n";
    cin >> day;
    switch (day)
    {
        case 1:
            cout << "Saturday";
            break;
        case 2:
            cout << "Sunday";
            break;
        case 3:
            cout << "Monday";
            break;
        case 4:
            cout << "Tuesday";
            break;
        case 5:
            cout << "Wednesday";
            break;
        case 6:
            cout << "Thursday";
            break;
        case 7:
            cout << "Friday";
            break;
        default:
            cout << "Invalid Day";
    }
    return 0;
}






int Array()
{
    // Array is a collection of elements of the same data type
    int numbers[5] = { 1, 2, 3, 4, 5 }; // array declaration and initialization
    cout << "The first number is " << numbers[0]; // prints the first element of the array
    cout << "\nThe second number is " << numbers[1]; // prints the second element of the array
    cout << "\nThe third number is " << numbers[2]; // prints the third element of the array
    cout << "\nThe fourth number is " << numbers[3]; // prints the fourth element of the array
    cout << "\nThe fifth number is " << numbers[4]; // prints the fifth element of the array

    cout << "\n The Number of elements in the array is " << sizeof(numbers) / 4; // prints the number of elements in the array"
    return 0;
}






int twoDimensionalArray()
{
    // 2D Array is a collection of elements of the same data type in a matrix form
    int numbers[3][3] = { {1, 2, 3}, {4, 5, 6}, {7, 8, 9} }; // 2D array declaration and initialization
    cout << "The first element is " << numbers[0][0]; // prints the first element of the array
    cout << "\nThe second element is " << numbers[0][1]; // prints the second element of the array
    cout << "\nThe third element is " << numbers[0][2]; // prints the third element of the array
    cout << "\nThe fourth element is " << numbers[1][0]; // prints the fourth element of the array
    cout << "\nThe fifth element is " << numbers[1][1]; // prints the fifth element of the array
    cout << "\nThe sixth element is " << numbers[1][2]; // prints the sixth element of the array
    cout << "\nThe seventh element is " << numbers[2][0]; // prints the seventh element of the array
    cout << "\nThe eighth element is " << numbers[2][1]; // prints the eighth element of the array
    cout << "\nThe ninth element is " << numbers[2][2]; // prints the ninth element of the array

    cout << "\n The Number of elements in the array is " << sizeof(numbers) / sizeof(numbers[0][0]); // prints the number of elements in the array"
    return 0;
}






// functios : Parameters - Arguments - Return Type
int exmapleFunction(int a, int b) // function declaration and definition
{
    return a + b; // returns the sum of a and b
}

void exampleVoidFunction(string msg = "Hello ", string name = "Unknown") // function with default parameter
{
    cout << msg << name; // prints the message    
}

// array in functions parameters
// passing by reference & passing by value
void arrayFunction(int arr[], int size) // function with array parameter
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " "; // prints the elements of the array
    }
}







int Mathmatics()
{
    int nums[] = {5, 1, 2, 3, 4, 10};
    int MinVal = nums[0];
    cout << "The Absolute Value of -10 is " << abs(-10) << "\n"; // prints the absolute value of -10
    cout << "The Power of 2^3 is " << pow(2, 3) << "\n"; // prints the power of 2^3
    cout << "The Square Root of 16 is " << sqrt(16) << "\n"; // prints the square root of 16
    cout << "The Round of 5.7 is " << round(5.7) << "\n"; // prints the round of 5.7
    cout << "The Ceil of 5.1 is " << ceil(5.1) << "\n"; // prints the ceil of 5.1
    cout << "The Floor of 5.9 is " << floor(5.9) << "\n"; // prints the floor of 5.9
    cout << "The Max between 10 and 20 is " << max(10, 20) << "\n"; // prints the max between 10 and 20
    cout << "The Min between 10 and 20 is " << min(10, 20) << "\n"; // prints the min between 10 and 20
    for (int i = 0; i < size(nums); i++) 
    {
        if (MinVal > nums[i]) 
        {
            MinVal = nums[i];
        }
    }
    cout << MinVal;
    return 0;
}






int bildinFunction()
{
    cout << toupper('a') << "\n"; // prints 65 ASCII value of 'A'
    cout << char(tolower('A')) << "\n"; // prints 'a'


    string name = "ElZero"; // eLzERO
    for (int i = 0; i < name.length(); i++)
    {
        if (isupper(name[i])) // checks if the character at index i is uppercase
        {
            cout << char(tolower(name[i])); // prints the character at index i in lowercase if i is even
        } else {
            cout << char(toupper(name[i])); // prints the character at index i in uppercase if i is odd
        }
    }
    return 0;
}


/*
    int is a data type for integer numbers
    main is the main function where the program starts executing 
    return 0 indicates that the program ended successfully
    std::cout is used to print output to the console
*/
int main()
{
    cout << "line 1\n";
    cout << "line 2\n";
    cout << "line 3\n";
    main_variable();
    local_variable();
    constant_variable();
    cout << "\n==============================\n";
    backSlach();
    cout << "\n==============================\n";
    data_types();
    cout << "\n==============================\n";
    dateSize();
    cout << "\n==============================\n";
    main_data_types();
    cout << "\n==============================\n";
    boolValue();
    cout << "\n==============================\n";
    modefier_and_typeAlias();
    cout << "\n==============================\n";
    Postfix_Prefix();
    cout << "\n==============================\n";
    // If_Switch();
    cout << "\n==============================\n";
    // switch_case();
    cout << "\n==============================\n";
    // Array();
    cout << "\n==============================\n";
    // twoDimensionalArray();
    cout << "\n==============================\n";
    // int a = 0, b = 0;
    cout << "Please enter two numbers for addition: ";
    // cin >> a >> b;
    // cout << "The Sum is " << exmapleFunction(a, b);
    cout << "\n";
    exampleVoidFunction("Hello C++ ", "Omar");
    cout << "\n";
    // exampleVoidFunction();
    cout << "\n==============================\n";

    // int myArray[] = {5, 1, 2, 3, 4, 5 };
    // int sizeOfArray = sizeof(myArray) / sizeof(myArray[0]);

    // arrayFunction(myArray, sizeOfArray);
    cout << "\n==============================\n";
    Mathmatics();
    cout << "\n==============================\n";
    bildinFunction();
    return 0;
}

