//program to use long and short int
#include<stdio.h>
int main(){
	/* int is datatype focus on 4bytes of data
	 * short int - short int will focus on the integer type 
	 * of data of 2 byte.
	 *
	 * long int - long int will focus on 8 byte of data 
	 * 
	 * short/long can have signed/unsigned before them 
	 * as sign qualifiers
	 *
	 * these can only be applied on int datatype
	 * float and double can't be short or long
	 */
	short int num=1234;
	printf("short int\n");
	printf("num=%d\n",num);
	printf("size=%ld\n",sizeof(short int));

	int num3=12;
	printf("int\n");
	printf("num=%d\n",num3);
	printf("num=%ld\n",sizeof(int));

	long int num2=1234567;
	printf("long int\n");
	printf("num=%ld\n",num2);
	printf("size=%ld\n",sizeof(long int));

	return 0;
}
