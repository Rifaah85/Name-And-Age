#include <stdio.h>
#include <string.h>
int main(){
char name [50];
int age;
int indexNo;

printf ("Enter Your Name  :");
scanf("%s",name);

printf("Enter Your Age  :");
scanf("%d", &age);

printf("Enter Your Course No :");
scanf("%d", &indexNo);

printf("Name : %s\n",name);
printf("Age :%d\n",age);
printf("Index No :%d\n",indexNo);

return 0;
}
