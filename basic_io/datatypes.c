//progeam for datatypes
//
#include<stdio.h>

int main(){
	//Datatype is a classification of the data item;
	//we need the datatypes to deal with different types of data

	//char = is a keyword used to deal with character data.
	//char data deals with  1byte[8bits] of data.
	//char is stored in 1byte as binary format[0's and 1's].
	//all alphabets and special characters having ASCII
	//mapped to 'A'=65 to 'Z'=92   'a'=97 to 'z'=122 
	//'0'=48 to '9'=58
	char ch='a';
	printf("char=%c\n",ch);

	//int = is a keyword used to specify the integer data
	//integer data deals with 4 bytes of data.
	//integer is not mapped to any ascii but stored as 0's and 1's in binary format
	int num=32;
	printf("number= %d\n",num);

	//float = is a keyword used to specify the float data[real number ].
	//float also deals with 4 bytes of data.
	//float is also stored as 0's and 1's 
	//but its stored according to IEEE 754 standards
	//1-signed bit 8-exponential bits 23-significant bits
	float fnum=32.333;
	printf("float num=%f\n",fnum);

	//double = is a keyword used to specify the [real numbers]
	//its ued for the double precision upto 15 decimal digits
	//double deals with 8bytes of data
	//1-signed bit 11-exponential bits 52-significant bits
	double dnum=32.333444;
	printf("double number=%f\n",dnum);
	return 0;
}
