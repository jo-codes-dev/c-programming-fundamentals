//character as the decimal value
//
#include<stdio.h>

int main(){
	/*here in the example both the variables num & ch holds 123
	 * if both used the '%d' format specifier they bot print the same output 
	 * but see the 2nd example 
	 * the variable num & ch holds 300 
	 * if both used '%d' format specifier we will get the 
	 * num variable as the correct output  300
	 * but ch variable will give you the diffrend output 
	 * because it prints the rollovered value of 300
	 * as the char variable can hold only 1byte of data
	 * after that it is rollovered and gives the output 
	 */
//ex:1
	int num=123;
	printf("num=%d\n",num);
	char ch=123;
	printf("num=%d\n",ch);

//ex:2
	num=300;
	ch=300;
	printf("num=%d\nch=%d\n",num,ch);
	return 0;
}
