//program for datatypes format specifier
//
#include<stdio.h>

int main(){
	//Datatype is a classification of the data item;
	//to print this classified data we need to specify 
	//the compiler to print in there format

	//for character is printed using ' %c ' .
	//[print the ascii specified character] 
	char ch='a';
	printf("char=%c\n",ch);

	//' %d ' will print integer format 32 byte data
	//' %o ' will print the octal format of the number
	//' %x ' will print the hexa decimal format of the number
	int num=32;
	printf("number= %d\n",num);
	printf("number= %o\n",num);
	printf("number= %x\n",num);

	//%f prints float data with 6 decimal places
	//%g prints float data 
	//%e prints float data with exponential
	float fnum=32.333;
	printf("float num=%f\n",fnum);
	printf("float num=%g\n",fnum);
	printf("float num=%e\n",fnum);


	//%f prints double data
	//same as float
	double dnum=32.333444;
	printf("double number=%f\n",dnum);
	return 0;
}
