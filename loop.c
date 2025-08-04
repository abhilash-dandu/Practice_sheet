

#include<stdio.h>
//Program to print no of digits in a Number. Ex: Input: 12345, Output: 5
int main(){
	printf("Enter no->  \n");
	int lines,temp,divisor, digits;
	scanf("%d",&lines);
	temp = lines;
	digits =1;
	divisor=1;
	while(temp>10){
		temp /=10;
		divisor *=10; 
		digits +=1;
		}
	printf(" total digits-> %d\n",digits);
	return 0;
}



//Hi C HARSHAAAAA
/*
Generate the pattern below
*
**
***
****



#include<stdio.h>

int main(){
	printf("Enter no of lines->  \n");
	int lines;
	scanf("%d",&lines);
	char ch = '*';
	for(int i = 0; i <= lines; i++){
		for(int j = 0; j<=i; j++)
		{	
			printf("%c",ch);
		}
		printf("\n");
	}
	return 0;

}


#include<stdio.h>

int main(){
	printf("Enter No->  \n");
	int lines;
	scanf("%d",&lines);
	char ch = '*';
	for(int i = 0; i <= lines; i++){
		for(int j = 0; j<=i; j++)
		{	
			printf("%d",j);
		}
		printf("\n");
	}
	return 0;

}
*/
