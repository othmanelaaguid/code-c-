#include<stdio.h>
#include<string.h>

int main(){  // here we learn about variables,scanf,fgets and their using in c ;;
    
char array[20]=""; // all those variables are intialised;; 
int age=0;
float tip=0.0f; // f or lf the default in c of float number is 6 number ;;
double avogado=0.0; // you need to specify x number of float by %.xlf ;;
char volt='\0';
char array2[30]="";


printf("how old are you? : ");
scanf("%d",&age);
printf("how much would you give ? :");
scanf("%f",&tip);
printf("who made the first radio transistor ? : ");
scanf("%s",&array);
printf("enter avogado number : ");
scanf("%lf",&avogado);
printf("enter volt's unit of voltage : ");
scanf(" %c",&volt);  // char has a problem with \n in buffer input ;;remove it by adding a space before %c ;;

getchar(); // to clean the new line character ;;
printf("your full name : ");
fgets(array2,sizeof(array2),stdin); // if you need to use space key in input ;; scanf don't read space key , it stops reading in it ;;
array2[strlen(array2)-1]='\0' ; // bcz fgets read also the enter key as a new line character we call srting.h to use (strlen) funcyion to remove \n;;

printf("so\n");
printf("\n%d\n",age);
printf("%f\n",tip);
printf("%s\n",array);
printf("%.9lf\n",avogado);
printf("%c\n",volt);

printf("%s\n",&array2);

    return 0;
}