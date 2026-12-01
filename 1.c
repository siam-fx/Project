#include <stdio.h>

void displayMenu()
{
    printf("\n========================================\n");
    printf("       C PROGRAMMING PROJECT\n");
    printf("========================================\n");
    printf("Name       : Abdullah Al Siam\n");
    printf("Student ID : CSE2602038088\n");
    printf("Program    : B.Sc. in Computer Science & Engineering(CSE)\n");
    printf("Section    : 38M\n");
    printf("========================================\n");

    printf("\n========== MAIN MENU ==========\n");
    printf("01. Display Welcome Message\n");
    printf("02. Display Student Information\n");
    printf("03. Sum of Two Numbers\n");
    printf("04. Area of Rectangle\n");
    printf("05. Celsius to Fahrenheit\n");
    printf("06. ASCII Value of Character\n");
    printf("07. Arithmetic Operations\n");
    printf("08. Largest Among Three Numbers\n");
    printf("09. Smallest Among Three Numbers\n");
    printf("10. Even or Odd Check\n");
    printf("11. Student Grade Calculation\n");
    printf("12. Leap Year Check\n");
    printf("13. Voting Eligibility Check\n");
    printf("14. Age Classification\n");
    printf("15. Hello World 10 Times\n");
    printf("16. Numbers from 1 to 100\n");
    printf("17. Even Numbers from 1 to 100\n");
    printf("18. Odd Numbers from 1 to 100\n");
    printf("19. Multiplication Table\n");
    printf("20. Factorial of a Number\n");
    printf("21. Sum of Digits\n");
    printf("22. Count Digits\n");
    printf("23. Reverse a Number\n");
    printf("24. Prime Number Check\n");
    printf("25. Palindrome Number Check\n");
    printf("26. Fibonacci Series\n");
    printf("27. Square and Cube Using Function\n");
    printf("28. Factorial Using Function\n");
    printf("29. Array Elements With Index\n");
    printf("30. Largest and Smallest in Array\n");
    printf("31. Sum and Average of Array\n");
    printf("32. Exit\n");
    printf("========================================\n");
}

// WELCOME MESSAGE

void welcomeMessage()
{
    printf("\n");
    printf("========================================\n");
    printf("       WELCOME TO MY C PROJECT!\n");
    printf("========================================\n");
    printf("\n");
    printf("Hello! I am Abdullah Al Siam.\n");
    printf("Welcome to my C Programming Project.\n");
    printf("\n");
    printf("Explore the menu and enjoy!\n");
    printf("\n");
    printf("Thank you for visiting my project!\n");
    printf("========================================\n");
}

// DISPLAY MY INFORMATION

void myInformation()
{
    printf("\n------ STUDENT INFORMATION ------\n");
    printf("Name       : Abdullah Al Siam\n");
    printf("University : Sonargaon University\n");
    printf("Student ID : CSE2602038088\n");
    printf("Program    : B.Sc. in Computer Science & Engineering(CSE)\n");
    printf("Section    : 38M\n");
    printf("Semester   : 2nd Semester\n");
    printf("Hobby      : Sim Racing, Playing Football, Coding\n");
    printf("--------------------------------\n");
}

// SUM OF TWO NUMBERS

void sumTwoNumbers()
{
    int a, b;

    printf("\nEnter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    printf("Sum = %d\n", a + b);
}

// AREA OF RECTANGLE

void areaRectangle()
{
    float length, width, area;

    printf("\nEnter length: ");
    scanf("%f", &length);

    printf("Enter width: ");
    scanf("%f", &width);

    area = length * width;

    printf("Area of Rectangle = %.2f\n", area);
}

// CELSIUS TO FAHRENHEIT

void celsiusToFahrenheit()
{
    float celsius, fahrenheit;

    printf("\nEnter temperature in Celsius: ");
    scanf("%f", &celsius);

    fahrenheit = (celsius * 9 / 5) + 32;

    printf("Fahrenheit = %.2f\n", fahrenheit);
}

// ASCII VALUE OF CHARACTER

void asciiValue()
{
    char ch;

    printf("\nEnter a character: ");
    scanf(" %c", &ch);

    printf("ASCII value of %c = %d\n", ch, ch);
}

// ARITHMETIC OPERATIONS

void arithmeticOperations()
{
    float a, b;

    printf("\nEnter two numbers: ");
    scanf("%f %f", &a, &b);

    printf("Addition       = %.2f\n", a + b);
    printf("Subtraction    = %.2f\n", a - b);
    printf("Multiplication = %.2f\n", a * b);

    if (b != 0)
    {
        printf("Division       = %.2f\n", a / b);
    }
    else
    {
        printf("Division       = Undefined (division by zero)\n");
    }
}

// LARGEST AMONG THREE NUMBERS

void largestThree()
{
    int a, b, c;

    printf("\nEnter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a >= b && a >= c)
    {
        printf("Largest = %d\n", a);
    }
    else if (b >= a && b >= c)
    {
        printf("Largest = %d\n", b);
    }
    else
    {
        printf("Largest = %d\n", c);
    }
}

// SMALLEST AMONG THREE NUMBERS

void smallestThree()
{
    int a, b, c;

    printf("\nEnter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a <= b && a <= c)
    {
        printf("Smallest = %d\n", a);
    }
    else if (b <= a && b <= c)
    {
        printf("Smallest = %d\n", b);
    }
    else
    {
        printf("Smallest = %d\n", c);
    }
}

// EVEN OR ODD CHECK

void evenOdd()
{
    int number;

    printf("\nEnter a number: ");
    scanf("%d", &number);

    if (number % 2 == 0)
    {
        printf("%d is Even.\n", number);
    }
    else
    {
        printf("%d is Odd.\n", number);
    }
}

// STUDENT GRADE CALCULATION

void studentGrade()
{
    float marks;

    printf("\nEnter marks (0-100): ");
    scanf("%f", &marks);

    if (marks < 0 || marks > 100)
    {
        printf("Invalid marks!\n");
    }
    else if (marks >= 80)
    {
        printf("Grade: A+\n");
    }
    else if (marks >= 70)
    {
        printf("Grade: A\n");
    }
    else if (marks >= 60)
    {
        printf("Grade: A-\n");
    }
    else if (marks >= 50)
    {
        printf("Grade: B\n");
    }
    else if (marks >= 40)
    {
        printf("Grade: C\n");
    }
    else if (marks >= 33)
    {
        printf("Grade: D\n");
    }
    else
    {
        printf("Grade: F (Fail)\n");
    }
}

// LEAP YEAR CHECK

void leapYear()
{
    int year;

    printf("\nEnter year: ");
    scanf("%d", &year);

    if (year <= 0)
    {
        printf("Invalid year!\n");
    }
    else if (year % 400 == 0 ||
             (year % 4 == 0 && year % 100 != 0))
    {
        printf("%d is a Leap Year.\n", year);
    }
    else
    {
        printf("%d is not a Leap Year.\n", year);
    }
}

// VOTING ELIGIBILITY CHECK

void votingEligibility()
{
    int age;

    printf("\nEnter your age: ");
    scanf("%d", &age);

    if (age < 0)
    {
        printf("Invalid age!\n");
    }
    else if (age >= 18)
    {
        printf("You are eligible to vote.\n");
    }
    else
    {
        printf("You are not eligible to vote.\n");
    }
}

// AGE CLASSIFICATION

void ageClassification()
{
    int age;

    printf("\nEnter your age: ");
    scanf("%d", &age);

    if (age < 0)
    {
        printf("Invalid age!\n");
    }
    else if (age <= 12)
    {
        printf("Classification: Child\n");
    }
    else if (age <= 19)
    {
        printf("Classification: Teenager\n");
    }
    else if (age <= 59)
    {
        printf("Classification: Adult\n");
    }
    else
    {
        printf("Classification: Senior Citizen\n");
    }
}

// HELLO WORLD 10 TIMES

void helloTenTimes()
{
    int i;

    for (i = 1; i <= 10; i++)
    {
        printf("%d. Hello World!\n", i);
    }
}

// NUMBERS FROM 1 TO 100

void numbersOneToHundred()
{
    int i;

    printf("\nNumbers from 1 to 100:\n");

    for (i = 1; i <= 100; i++)
    {
        printf("%d ", i);

        if (i % 10 == 0)
        {
            printf("\n");
        }
    }
}

// EVEN NUMBERS FROM 1 TO 100

void evenNumbers()
{
    int i;

    printf("\nEven Numbers:\n");

    for (i = 2; i <= 100; i += 2)
    {
        printf("%d ", i);
    }

    printf("\n");
}

// ODD NUMBERS FROM 1 TO 100

void oddNumbers()
{
    int i;

    printf("\nOdd Numbers:\n");

    for (i = 1; i <= 100; i += 2)
    {
        printf("%d ", i);
    }

    printf("\n");
}

// MULTIPLICATION TABLE

void multiplicationTable()
{
    int number, i;

    printf("\nEnter a number: ");
    scanf("%d", &number);

    for (i = 1; i <= 10; i++)
    {
        printf("%d x %d = %d\n", number, i, number * i);
    }
}

// FACTORIAL OF A NUMBER

void factorial()
{
    int n, i;
    unsigned long long fact = 1;

    printf("\nEnter a number (0-20): ");
    scanf("%d", &n);

    if (n < 0 || n > 20)
    {
        printf("Please enter a number between 0 and 20.\n");
        return;
    }

    for (i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    printf("Factorial of %d = %llu\n", n, fact);
}

// SUM OF DIGITS

void sumDigits()
{
    int n, digit, sum = 0;

    printf("\nEnter a number: ");
    scanf("%d", &n);

    if (n < 0)
    {
        n = -n;
    }

    while (n != 0)
    {
        digit = n % 10;
        sum = sum + digit;
        n = n / 10;
    }

    printf("Sum of Digits = %d\n", sum);
}

// COUNT DIGITS

void countDigits()
{
    int n, count = 0;

    printf("\nEnter a number: ");
    scanf("%d", &n);

    if (n < 0)
    {
        n = -n;
    }

    if (n == 0)
    {
        count = 1;
    }
    else
    {
        while (n != 0)
        {
            n = n / 10;
            count++;
        }
    }

    printf("Total Digits = %d\n", count);
}

// REVERSE A NUMBER

void reverseNumber()
{
    int n, digit, reverse = 0;
    int original;

    printf("\nEnter a number: ");
    scanf("%d", &n);

    original = n;

    while (n != 0)
    {
        digit = n % 10;
        reverse = reverse * 10 + digit;
        n = n / 10;
    }

    printf("Original Number = %d\n", original);
    printf("Reversed Number = %d\n", reverse);
}

// PRIME NUMBER CHECK

void primeNumber()
{
    int n, i, isPrime = 1;

    printf("\nEnter a number: ");
    scanf("%d", &n);

    if (n <= 1)
    {
        isPrime = 0;
    }
    else
    {
        for (i = 2; i <= n / i; i++)
        {
            if (n % i == 0)
            {
                isPrime = 0;
                break;
            }
        }
    }

    if (isPrime == 1)
    {
        printf("%d is a Prime Number.\n", n);
    }
    else
    {
        printf("%d is not a Prime Number.\n", n);
    }
}

// PALINDROME NUMBER CHECK

void palindromeNumber()
{
    int n, original, digit, reverse = 0;

    printf("\nEnter a number: ");
    scanf("%d", &n);

    original = n;

    if (n < 0)
    {
        printf("%d is not a Palindrome Number.\n", original);
        return;
    }

    while (n != 0)
    {
        digit = n % 10;
        reverse = reverse * 10 + digit;
        n = n / 10;
    }

    if (original == reverse)
    {
        printf("%d is a Palindrome Number.\n", original);
    }
    else
    {
        printf("%d is not a Palindrome Number.\n", original);
    }
}

// FIBONACCI SERIES

void fibonacci()
{
    int n, i;
    unsigned long long first = 0, second = 1, next;

    printf("\nEnter number of terms (1-93): ");
    scanf("%d", &n);

    if (n < 1 || n > 93)
    {
        printf("Please enter terms between 1 and 93.\n");
        return;
    }

    printf("Fibonacci Series:\n");

    for (i = 1; i <= n; i++)
    {
        printf("%llu ", first);

        if (i < n)
        {
            next = first + second;
            first = second;
            second = next;
        }
    }

    printf("\n");
}

// SQUARE AND CUBE USING FUNCTION

void squareCube(int n)
{
    printf("Square = %d\n", n * n);
    printf("Cube   = %d\n", n * n * n);
}

void squareCubeProgram()
{
    int n;

    printf("\nEnter a number: ");
    scanf("%d", &n);

    squareCube(n);
}

// FACTORIAL USING FUNCTION

unsigned long long calculateFactorial(int n)
{
    unsigned long long fact = 1;
    int i;

    for (i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

void factorialUsingFunction()
{
    int n;

    printf("\nEnter a number (0-20): ");
    scanf("%d", &n);

    if (n < 0 || n > 20)
    {
        printf("Please enter a number between 0 and 20.\n");
        return;
    }

    printf("Factorial = %llu\n", calculateFactorial(n));
}

// ARRAY ELEMENTS WITH INDEX

void arrayWithIndex()
{
    int arr[100], n, i;

    printf("\nEnter number of elements (1-100): ");
    scanf("%d", &n);

    if (n < 1 || n > 100)
    {
        printf("Invalid array size!\n");
        return;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter element %d: ", i);
        scanf("%d", &arr[i]);
    }

    printf("\nArray Elements with Index:\n");

    for (i = 0; i < n; i++)
    {
        printf("Index %d = %d\n", i, arr[i]);
    }
}

// LARGEST AND SMALLEST IN ARRAY

void largestSmallestArray()
{
    int arr[100], n, i;
    int largest, smallest;

    printf("\nEnter number of elements (1-100): ");
    scanf("%d", &n);

    if (n < 1 || n > 100)
    {
        printf("Invalid array size!\n");
        return;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter element %d: ", i);
        scanf("%d", &arr[i]);
    }

    largest = arr[0];
    smallest = arr[0];

    for (i = 1; i < n; i++)
    {
        if (arr[i] > largest)
        {
            largest = arr[i];
        }

        if (arr[i] < smallest)
        {
            smallest = arr[i];
        }
    }

    printf("Largest Element = %d\n", largest);
    printf("Smallest Element = %d\n", smallest);
}

// SUM AND AVERAGE OF ARRAY

void sumAverageArray()
{
    int arr[100], n, i;
    int sum = 0;
    float average;

    printf("\nEnter number of elements (1-100): ");
    scanf("%d", &n);

    if (n < 1 || n > 100)
    {
        printf("Invalid array size!\n");
        return;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter element %d: ", i);
        scanf("%d", &arr[i]);

        sum = sum + arr[i];
    }

    average = (float)sum / n;

    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", average);
}

// MAIN FUNCTION

int main()
{
    int choice;

    displayMenu();

    do
    {
        printf("\nEnter your choice (1-32): ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            welcomeMessage();
            break;

        case 2:
            myInformation();
            break;

        case 3:
            sumTwoNumbers();
            break;

        case 4:
            areaRectangle();
            break;

        case 5:
            celsiusToFahrenheit();
            break;

        case 6:
            asciiValue();
            break;

        case 7:
            arithmeticOperations();
            break;

        case 8:
            largestThree();
            break;

        case 9:
            smallestThree();
            break;

        case 10:
            evenOdd();
            break;

        case 11:
            studentGrade();
            break;

        case 12:
            leapYear();
            break;

        case 13:
            votingEligibility();
            break;

        case 14:
            ageClassification();
            break;

        case 15:
            helloTenTimes();
            break;

        case 16:
            numbersOneToHundred();
            break;

        case 17:
            evenNumbers();
            break;

        case 18:
            oddNumbers();
            break;

        case 19:
            multiplicationTable();
            break;

        case 20:
            factorial();
            break;

        case 21:
            sumDigits();
            break;

        case 22:
            countDigits();
            break;

        case 23:
            reverseNumber();
            break;

        case 24:
            primeNumber();
            break;

        case 25:
            palindromeNumber();
            break;

        case 26:
            fibonacci();
            break;

        case 27:
            squareCubeProgram();
            break;

        case 28:
            factorialUsingFunction();
            break;

        case 29:
            arrayWithIndex();
            break;

        case 30:
            largestSmallestArray();
            break;

        case 31:
            sumAverageArray();
            break;

        case 32:
            printf("\nThank you for using my project!\n");
            printf("Goodbye!\n");
            printf("========================================\n");
            break;

        default:
            printf("\nInvalid choice! Please select 1-32.\n");
            break;
        }

    } while (choice != 32);

    return 0;
}
