#include <stdio.h>

long long int data = 0xFFFEABCD11112345;

int main()

{
	char *paddress1 = (char*)&data;
	printf("Address of the data is %p and the value stored is %x\n", paddress1,*paddress1);


	short *paddress2 = (short*)&data;
		printf("Address of the data is %p and the value stored is %x\n", paddress2,*paddress2);


	int *paddress3 = (int*)&data;
		printf("Address of the data is %p and the value stored is %x\n", paddress3,*paddress3);

	long long *paddress4 = (long long*)&data;
			printf("Address of the data is %p and the value stored is %I64x\n", paddress4,*paddress4);

}
