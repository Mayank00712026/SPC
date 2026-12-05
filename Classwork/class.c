#include <stdio.h>
int main()
{
    printf("This is our first program\n");
    int a = 10;
    int b = 20;
    float c = 12.569;
    double d = 34.63566464644;
    char letter = 'A';
    printf("%d\n", a);
    printf("%d\n", b);
    printf("%.3f\n", c);
    printf("%.8f\n", d);
    printf("Letter is %c\n", letter);

    int A;
    float F;
    double D;
    char C;

    printf("size of A = %zu bytes\n", sizeof(A));
    printf("size of F = %zu bytes\n", sizeof(F));
    printf("size of D = %zu bytes\n", sizeof(D));
    printf("size of C = %zu bytes\n", sizeof(C));

    // Operators in C

    // Arithmetic operators
    printf("Addition is = %d\n", (a + b));
    printf("Subtraction is = %d\n", (a - b));
    printf("Multiplication is = %d\n", (a * b));
    printf("Division is = %d\n", (a / b));
    printf("Mod is = %d\n", (a % b));
    // Comparision Operators
    if (a < b)
    {
        printf("True\n");
    }
    else
    {
        printf("\nFalse");
    }
    // Relational operators
    printf("%d\n", (10 < 20));  //  less than
    printf("%d\n", (10 > 45));  //  greater than
    printf("%d\n", (10 == 20)); //  equals to
    printf("%d\n", (10 <= 10)); //  less than equal to
    printf("%d\n", (40 >= 40)); //  greater than equal to
    printf("%d\n", (10 != 20)); //  not equal to

    // Keywords cannot be used as a variable.

    // Logical operators
    printf("%d\n", 3 < 4 && 5 > 7); // logical AND
    printf("%d\n", 3 > 5 || 6 > 8); // logical OR
    printf("%d\n", !(4 < 5));       // logical NOT

    // Bitwise operators
    int B = 56;
    B += 40;
    printf("%d\n", B);

    B -= 24;
    printf("%d\n", B);
    B *= 6;
    printf("%d\n", B);
    B /= 4;
    printf("%d\n", B);
    B %= 5;
    printf("%d\n", B);

    // Bitwise

    printf("%d\n", (6 & 4)); // bitwise AND
    printf("%d\n", (6 | 4)); // bitwise OR
    printf("%d\n", (6 ^ 4)); // bitwise XOR
    printf("%d\n", ~(6));    // bitwise NOT
    // 25.08.2026

    printf("%d\n", (-6 & (-8)));
    printf("%d\n", (8 & (-5)));
    printf("%d\n", (12 & (-7)));
    printf("%d\n", (-11 & (-13)));
    printf("%d\n", (-16 | (-14)));
    printf("%d\n", (-21 | (14)));
    // Left shift operator:- It shifts the bit tp left.
    printf("%d\n", (8 << 2));
    // Right shift operator:- It shifts the bit to right.
    printf("%d\n", (8 >> 2));
    printf("%d\n", (12 >> 3));
    printf("%d\n", (1 >> 2)); // Because it gives integer value so it gives 0 in place of 0.25

    if (30 < 20)
    {

        printf("True");
    }
    else
    {
        printf("False");
    }

    int num;
    printf("Enter the number\n");

    scanf("%d", &num);

    printf("The number is %d", num);

    int a, b;

    printf("Enter the number 1\n");
    scanf("%d", &a);
    printf("Enter the number 2\n");
    scanf("%d", &b);

    int c = a + b;
    printf("Addition of both number is = %d", c);

    // 26.08.26
    printf("%d\n", 12 << 2);
    printf("%d\n", ~15);
    printf("%d\n", ~12);
    printf("%d\n", ~(-15));
    printf("%d\n", ~(-21));
    // Finding EVEN OR ODD
    int num;
    printf("Enter the number\n");
    scanf("%d", &num);

    if (num % 2 == 0)
    {
        printf("Even\n");
    }
    else
    {
        printf("Odd\n");
    }
    // Largest of two numbers
    int a, b;
    printf("Enter the 1st number:-");
    scanf("%d", &a);
    printf("Enter the 2nd number:-");
    scanf("%d", &b);

    if (a > b)
    {
        printf("%d", a);
    }
    else
    {
        printf("%d", b);

        // Largest of three numbers
        int a, b, c;
        printf("Enter the 1st number:");
        scanf("%d", &a);
        printf("Enter the 2nd number:");
        scanf("%d", &b);
        printf("Enter the 3rd number:");
        scanf("%d", &c);

        if (a > b && a > c)
        {
            printf("%d", a);
        }
        else if (b > a && b > c)
        {
            printf("%d", b);
        }
        else
        {
            printf("%d", c);
        }

        // Voting eligibility

        int age;
        printf("Enter your age:");
        scanf("%d", &age);

        if (age > 100)
        {
            printf("Invalid age");
        }
        else if (age < 0)
        {
            printf("Invalid age");
        }
        else if (age > 18)
        {
            printf("You are eligible to vote.");
        }
        else
        {
            printf("You are not eligible");
        }

        // To check whether a number is Positive , Negative or zero

        int a;
        printf("Enter the number:");
        scanf("%d", &a);

        if (a > 0)
        {
            printf("Number is Positive");
        }
        else if (a < 0)
        {
            printf("Number is Negative");
        }
        else
        {
            printf("Number is Zero");
        }

        // Finding factorial of a number

        int N;
        int total = 1;
        int count = 1;
        printf("Enter the number:");
        scanf("%d", &N);
        while (count <= N)
        {
            total = total * count;
            count += 1;
        }
        printf("Factorial is %d", total);

        // 27.08.26

        // Checking divisiblity by 5 and 3.
        int N;
        printf("Enter your number:");
        scanf("%d", &N);

        if (N % 5 == 0 && N % 3 == 0)
        {
            printf("Number is divisible by both");
        }
        else if (N % 5 == 0)
        {
            printf("Number is divisible by 5");
        }
        else if (N % 3 == 0)
        {
            printf("Number is divisible by 3");
        }
        else
        {
            printf("The number is neither divisible by 5 nor 3");
        }

        // BMI calculator

        float W, H;
        printf("Enter you weight in Kg:");
        scanf("%f", &W);
        printf("Enter you height in cm:");
        scanf("%f", &H);
        float h = H / 100;
        float BMI = W / (h * h);
        printf("Your B.M.I = %.3f \n", BMI);

        if (BMI >= 30)
        {
            printf("You are obes.");
        }
        else if (BMI >= 25 && BMI < 30)
        {
            printf("You are overweight.\n");
        }
        else if (BMI >= 18 && BMI < 25)
        {
            printf("You are normal weight\n");
        }

        else
        {
            printf("You are underweight\n");
        }

        // Grade calculator

        int a;
        printf("Enter your marks:");
        scanf("%d", &a);

        if (a >= 90)
        {
            printf("Grade A");
        }
        else if (a >= 80 && a < 90)
        {
            printf("Grade B");
        }
        else if (a >= 70 && a < 80)
        {
            printf("Grade C");
        }
        else if (a >= 60 && a < 70)
        {
            printf("Grade D");
        }
        else if (a >= 50 && a < 40)
        {
            printf("Grade E");
        }
        else
        {
            printf("Fail");
        }

        // Calculating Simple Intrest

        float principal;
        float rate;
        float time;
        float interest;

        printf("Enter the principal amount:");
        scanf("%f", &principal);

        printf("Enter the rate of interest:");
        scanf("%f", &rate);

        printf("Enter the time in years:");
        scanf("%f", &time);

        interest = (principal * rate * time) / 100;

        printf("the simple interest is %f\n", interest);

        // 28.08.26

        // Calculate BILL

        float a;
        printf("Enter the Units: ");
        scanf("%f", &a);

        float bill;
        float bill_1;
        float bill_2;

        if (a <= 100)
        {
            bill = a * 5;
            printf("Your Base Bill is: %f\n", bill);
            printf("Your Bill is GST free : %f\n", bill);
        }
        else if (a > 100 && a <= 200)
        {
            bill = a * 7;
            bill_1 = bill + (0.18 * bill);

            printf("Your Base Bill is: %f\n", bill);
            printf("Your Bill with GST is: %f\n", bill_1);
        }
        else
        {
            bill = a * 9;
            bill_2 = bill + (bill * 0.18);

            printf("Your Base Bill is: %f\n", bill);
            printf("Your Bill with GST is: %f\n", bill_2);
        }

        // Parking

        float a;
        float p;
        printf("Enter the Hours: ");
        scanf("%f", &a);

        if (a <= 0)
        {
            printf("Invalid");
        }
        else if (a > 0 && a < 3)
        {
            p = a * 30;
            printf("Your parking is: %.3f", p);
        }
        else if (a >= 3 && a <= 5)
        {
            p = a * 50;
            printf("Your parking is: %.3f\n", p);
        }
        else if (a >= 5 && a <= 7)
        {
            p = a * 70;
            printf("Your parking is: %.3f\n", p);
        }
        else
        {
            p = a * 100;
            printf("Your parking is: %.3f\n", p);
        }

        // Salary Calculator

        int S;
        int T;
        int NS;
        printf("Enter your current salary:");
        scanf("%d", &S);
        printf("Enter your experience:");
        scanf("%d", &T);

        if (T < 2)
        {
            NS = 0.5 * S + S;
            printf("Your new salary is: %d\n", NS);
        }
        else if (T > 2 && T <= 5)
        {
            NS = 1 * S + S;
            printf("Your new salary is: %d\n", NS);
        }
        else if (T >= 6 && T <= 10)
        {
            NS = 1.5 * S + S;
            printf("Your new salary is: %d\n", NS);
        }
        else
        {
            NS = 2 * S + S;
            printf("Your new salary is: %d\n", NS);
        }

        // 01.09.26
        int a = 24 * 4 / 5 - 7 + 6;
        printf("%d\n", a);
        int b = (34 + 7 - 9 * 5 / 8) + 4 + 9 - 6 / 45 % 2;
        printf("%d\n", b);

        // UNARY OPERATORS
        // post increament
        int c = 10;
        printf("%d\n", c++);
        printf("%d\n", c);
        // pre increament
        int d = 20;
        printf("%d\n", ++d);
        printf("%d\n", d);
        printf("%d\n", ++d, --d);

        // Sum of n natural numbers

        int num;
        printf("Enter the number:");
        scanf("%d", &num);
        int sum = 0;
        for (int i = 1; i <= num; i++)
        {
            sum = sum + i;
        }
        printf("%d", sum);
    

        // Even and Odd numbers using loops

            int num;
    printf("Enter the number:");
    scanf("%d", &num);

    for (int i = 2; i <= num; i++) {
        if (i % 2 == 0) {
            printf("%d ", i);
        }
    }
      printf("\n");

    printf("Now odd numbers:\n");

    for (int i = 2; i <= num; i++) {
        if (i % 2 != 0) {
            printf("%d ", i);
        }
    }


    return 0;
}
