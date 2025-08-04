/*
Write a function to count no of set bits in a Byte.
Ex: 0010011, Output: 3

*/

#include<stdio.h>
#include<stdint.h>
int count_set(uint8_t n){
	int count = 0;
	/*				// Using For loop
	for(int i=0; i<8; i++){
		if(n & (1<<i)) count++;
	}
	*/
				
	while(n){			//using While loop
		n &= (n-1);
		count++;
	}
	return count;
}

void main(){
	uint8_t byte = 0b01101111;
	printf("Set bits-->  %d\n",count_set(byte));
}
