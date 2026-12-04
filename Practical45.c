/* Menu-Driven Calculator Using Functions
Write a C program that repeatedly displays a menu of arithmetic operations (Addition, Subtraction, Multiplication, Division and Modulus) and keeps asking the user for a choice. For choices 1 to 5, read two integers a and b and call a separate function (outside main) to perform the corresponding operation, then print the result. Choice 6 exits the program, and any other choice prints an "Invalid Choice" message. Keep showing the menu and processing choices until the user selects 6.

1. Input Format
A sequence of inputs: each time the menu is shown, read one integer choice (1-6). For choices 1 to 5, also read two integers a and b on the next line.

2. Output Format
After every valid operation choice, print a message stating the result of that operation. When choice 6 is entered, print an exit message and stop. For an invalid choice, print an "Invalid Choice" message and show the menu again.

3. Constraints
1 <= choice <= 6
For division and modulus, b != 0 (if b == 0, print "Invalid Input" instead of a result)

4. Sample Input and Output
Sample Test Case 1

Input:
3
6 7
6

Output:
1. Addition
2. Subtraction
3. Multiplication
4. Division
5. Modulus
Enter the choice
Enter the numbersThe Multiplication of two numbers is 42
1. Addition
2. Subtraction
3. Multiplication
4. Division
5. Modulus
Enter the choice
Exiting the Program....
*/

//in the main function to take two inputs from user at run - a,b, calling different function 
//add(a,b) sub(a,b) mul(a,b) div(a,b) modulus(a,b) 
//outside main function
//int add(int a,int b){return a+b} int sub(int a,int b){return a-b}

#include<stdio.h>
int add(int x,int y);
int sub(int x,int y);
int mul(int x,int y);
int div(int x,int y);
int modulus(int x, int y);
int main(){
    int a,b;
    int choice=1;

    while(choice!=6){
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Modulus\n");

    printf("Enter the choice\n");
    scanf("%d",&choice);

    switch(choice){
        case 1:
        printf("Enter the numbers");
        scanf("%d %d",&a,&b);
        printf("The sum of two numbers is %d\n",add(a,b));
        break;

        case 2:
        printf("Enter the numbers");
        scanf("%d %d",&a,&b);
        printf("The Subtraction of two numbers is %d\n",sub(a,b));
        break;

        case 3:
        printf("Enter the numbers");
        scanf("%d %d",&a,&b);
        printf("The Multiplication of two numbers is %d\n",mul(a,b));
        break;

        case 4:
        printf("Enter the numbers");
        scanf("%d %d",&a,&b);
        printf("The division of two numbers is %d\n",div(a,b));
        break;

        case 5:
        printf("Enter the numbers");
        scanf("%d %d",&a,&b);
        printf("The Modulus of two numbers is %d\n",modulus(a,b));
        break;

        case 6:
        printf("Exiting the Program....");
        break;

        default:
        printf("Invalid Choice");
        break;
    }
}
}

int add(int x,int y){
    return x+y;
}

int sub(int x,int y){
    return x-y;
}
int mul(int x,int y){
    return x*y;
}

int div(int x,int y){
    if(y!=0){
    return x/y;
    }
    else{
        printf("Invalid Input");
    }
}
int modulus(int x,int y){
    if (y!=0){
    return x%y;
    }
    else{
        printf("Invalid Input");
    }
}
