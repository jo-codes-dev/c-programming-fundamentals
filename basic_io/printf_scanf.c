//program to print and scan the data
//
#include<stdio.h>
/* printf and scanf are the predefined defined functions 
 *
 * printf is used to print/display data on the screen
 * scanf is ued to take input from the user
 * printf and the scanf are the predefined functions to use 
 * these functions you need to add the stdio header file
 * stdio contains the declarations of the predefined function
 */
 int main(){
	 /*Integer datatype
	  * To print the data we can use the string within double coats
	  * inside that we need to specify the format.
	  * To take the integer input from user we need 
	  * to specify the format '%d' inside the string
	  * If we need to print the same we need to specify
	  * format in printf with the variable outside the string
	  */
	 // if we need to store the input in a variable while using scanf
	 // we need to specify the adderss using '&'
	 // so it get stored over there
	int num;
	printf("Enetr the number\n");
	scanf("%d",&num);
	printf("num=%d\n",num);
	 /*character datatype
	  * To take the character input from user we need 
	  * to specify the format '%c' inside the string
	  * If we need to print the same we need to specify 
	  * format in printf with the variable outside the string
	  */
	//take care if we are scanning char as more than 2nd input 
	//give one space before specifier
	char ch;
	printf("Enetr the character\n");
	scanf(" %c",&ch);
	printf("char=%c\n",ch);

	 /*for other datatype
	  * try for the other datatypes using the datatypes file
	  * float/double '%f' '%g' '%e'
	  */

	return 0;
}
