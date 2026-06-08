      //Chapter 2--------> Insruction & operators

      
//Topic 1:Instructions

//#(i) type declaration instruction
 
//VALID---->examples 1
#include<stdio.h>   
int main(){
    int a = 44;
    int b = a;
    int c = a+4;
    int d = 69 , e;    //yaha e ka value ka nahi diye hai
     return 0;
}
//ex---->2
#include<stdio.h>
int main(){
    int A,B,C ;
    int A=B=C= 6;
     return 0;
}

/*

//INVALID---->examples1
#include<stdio.h>
int main(){
    int Old_price = 78;
    int New_price = Old_price + GST;   //**269 yaha GST ka value ka nahi diye hai
    int GST = 18;
     return 0;
}
//ex---->2

#include<stdio.h>
int main(){
    int A, B, C, = 2;
    return 0;
}

*/

//(ii) Aritmetic instructions
#include<stdio.h>
int main(){
    int a=1 ,b=5;
    int sum =a+b;
    int multiply = a*b;
    int subtract = b-a;
    int divide = a/5;
    return 0;
}