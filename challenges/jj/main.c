/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int n[10];
    int max1,max2,i;
    max1 = n[0];
    max2 = n[0];
     for(i=1;i<10;i++){
         printf("entrer un nombre: ");
         scanf("%d",&n[i]);
         if(max1<i){
             max2=max1;
             max1=n[i];
             }
             if(max2<n[i] && max1>n[i]){
                max2=n[i];
            }
            
         
        }
         
        
     printf("%d %d \n",max1,max2);

    return 0;
}