//program for demonstrating sign qualifiers in C.
#include<stdio.h>

int main(){
	/* sign qualifire is used to specify wheather the number is 
	 * positive or negative.
	 * that should be stored in the variable
	 * There are 2 types
	 * "signed" - is a key word used before datatype to store 
	 * the negative  as well as positive numbers.
	 *
	 * "unsigned"- is a keyword used before datatype to store
	 * only the positive number.
	 */
	/* "signed char" as character focuses on 1byte of data 
	 * where MSB bit is sign bit which indicates -ve(1) or +ve(0)
	 * it can hold values from -128 to 127
	 * "unsigned char" it also focuses on 1byte but all bits 
	 * it can hold in the range o to 255.
	 */
	signed char num=128;
	printf("signed num=%d\n",num);
	unsigned char num2=128;
	printf("unsigned num=%d\n",num2);


	/* if we use the number which is out of range the c will 
	 * give you the rollovered value
	 */
	signed int num3=-128;
	printf("signed num=%d\n",num3);
	unsigned char num4=-128;
	printf("unsigned num=%d\n",num4);

	//try it for short int long int
	//
	//sign qualifiers cannot be applied for real numbers
	//as they are stored according to IEEE754 standards
	return 0;
}
