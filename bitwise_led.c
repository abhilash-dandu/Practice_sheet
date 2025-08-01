//bitwise LED Toggle

#include<stdio.h>
#include<stdint.h>

void printled(unsigned char leds)
{
	for(int i = 7; i >= 0; i--)
	{
		printf("%d", (leds >> i) & 1);
	}
	printf("\n");
}

int main()
{	
	unsigned char leds = 0x00; //leds off
	int choice, pos;
	printled(leds);
	while(1)
	{
		printf("\n1. Turn On LED\n2. Turn OFF LED\n3. Toggle LED\n4. Show LED Status\n5. Exit\n");
		printf("Choose an option: ");
		scanf("%d", &choice);
		
		if(choice == 5) break;
		
		if(choice >=1 && choice <=3)
		{
			printf("Enter LED Position (0-7): ");
			scanf("%d", &pos);
			
			if (pos < 0 || pos > 7)
			{
				printf("Invalid position!\n");
				continue;
			}
			
			switch (choice){
				case 1: leds |= (1<< pos); break;
				case 2: leds &= ~(1<< pos); break;
				case 3: leds ^= (1<< pos); break;
			}
		}
		
		if (choice == 4)
		{
			printf("LEDs: ");
			printled(leds);
		}
	}
	
	return 0;
}

/*

#include<stdio.h>
#include<stdint.h>

void printled(unsigned char leds)
{
	for(int i=7; i>=0; i--)
	{
		printf("%d",(leds>>i)&1);
		}
	printf("\n");
}

int main()
{
	unsigned char leds = 0x00; //leds off
	int choice, pos;
	while(1){
		
		printf("1. Turn On LED\n 2. Turn OFF LED\n 3. Toggle LED\n 4. Show LED Status\n  5. Exit");
		printf("\nChoose an option\n");
		scanf("%d", &choice);
		
		if(choice == 5) break;
		
		if(choice >=1 && choice <=3)
		{	printf("Enter Led Pos:- ");
			scanf("%d", &pos);
			
			if (pos < 0 || pos > 7)
			{
				printf("invalid pos");
				continue;
			}
			
			switch (choice){
				case 1: leds |= (1<< pos); break;
				case 2: leds &= ~(1<< pos);break;
				case 3: leds ^= (1<< pos); break;
				}
				
		}
		if (choice == 4)
		{
			printf("Leds: ");
			printled(leds);
		}
	}
	return 0;
}*/
