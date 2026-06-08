              //Chapter 1 - Variables, Data types + Input/Output

//T1----> First Program
#include<stdio.h>
int main(){
    printf("Hello World");
return 0;
}

//T2----> Variable & Data Types + Constants
#include<stdio.h>
int main(){
    int age = 20;                       //Typically 4 bytes
    char Adi= 'A';                      // 1 byte
    float pi = 3.14;                    // 4 bytes
    int final_price = 100;              // 4 bytes
    return 0;
}

//T3----> Comments
#include<stdio.h>
int main(){
    // Aisa Sign Dene se line single line comment ban jata hai
    /* Aur ye multiline comment hai 
    jaise yaha bhi likh Sakte hai
    yaha bhi
    */
   return 0;
}

//T4----> Next Line Rule use this sign----> \n to print in next line
#include<stdio.h>
int main(){
    printf("Aegon Targaryen\n");
    printf("Jon Snow\n");
    printf("knight King\n");
    return 0;
}

//T5----> output    

#include<stdio.h>
int main(){
  int age = 20;
  float pi = 3.14;
  char Adi = 'A';
  printf("Age is %d\n",age);                      //1:- Integers
  printf("value of pi %f\n",pi);                  //2:- Real Numbers
  printf("Adi first letter is %c\n",Adi);         //3:- Characters
  return 0;
}


//T6----> Input
/*code 1*/

#include<stdio.h>
int main(){
    int age;
    printf("enter age");
    scanf("%d", &age);
        printf("age is %d",age);
        return 0;
}
/*code 2*/

#include<stdio.h>
int main() {
  char Name;
  printf("Adi first letter is:");
  scanf("%c",&Name);
  printf("Adi first letter is: %c",Name);
  return 0;
}
/*code 3*/

#include<stdio.h>
int main(){
  float pi;
  printf("value of pi is");
  scanf("%f",&pi);
  printf("value of pi is : %f",pi);
  return 0;
}

/* Input Ka Sum*/

//code 1
#include<stdio.h>
int main(){
    int a, b ;
    printf("enter a");
    scanf("%d",&a);

    printf("enter b");
    scanf("%d",&b);

    printf("sum is : %d", a+b);
    return 0;
}
//code 2
#include<stdio.h>
int main(){
  int Apple, Mangoes ;
  printf("Price of Apple is:");
  scanf("%d",&Apple);

  printf("Price of Mangoes is :");
  scanf("%d",&Mangoes);

  printf("sum of Apple And Mangoes Is : %d", Apple+Mangoes);
  return 0;
}
//area of square

#include<stdio.h>
int main(){
    int side;
    printf("Enter side");
    scanf("%d",&side);

    printf("Area Is : %d", side*side);
    return 0;
}
// For decimal values
#include<stdio.h>
int main(){
    float side;
    printf("Enter side");
    scanf("%f",&side);

    printf("Area Is : %f", side*side);
    return 0;
}
// Area of circle-----> My way
#include<stdio.h>
int main (){
  float pi = 3.14;
  float r;
  printf("enter radius of the circle");
  scanf("%f",&r);
  printf("Area of the circle is : %f", pi*r*r);
  return 0;
}
// Area of circle-----> Shradha Mam way
#include<stdio.h>
int main (){
    float radius;
    printf("enter radius of the circle");
    scanf("%f",&radius);

    printf("Area of the circle is : %f", 3.14*radius*radius);
    return 0;
}
#include<stdio.h>
// Area of rectangle
int main(){
    int l, b ;
    printf("value of Lenghth :");
    scanf("%d",&l);

    printf("Value of breadth :");
    scanf("%d",&b);

    printf("Area of rectangle is : %d", l*b);
    return 0;
}
// Perimeter of rectangle
#include<stdio.h>
int main(){
    int L, B ;
    printf("value of Lenghth :");
    scanf("%d",&L);

    printf("Value of breadth :");
    scanf("%d",&B);

    printf("perimeter of rectangle is : %d", 2*(L+B));
    return 0;
}

//Homework
#include<stdio.h>
int main(){
    int n;
    printf("Value of n :");
    scanf("%d", &n);

    printf("cube of n is :%d", n*n*n);
    return 0;

}