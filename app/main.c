#include<reg51.h>
#include<stepper.h>

sbit sw1 = P1^0;
sbit sw2 = P1^1;

void main()
{
	while(1)
	{
		if(sw1 ==0)
		{
			clockwise();
		}
		else if(sw2 ==0)
		{
			anticlockwise();
		}
		else
		{
			stop();
		}
	}
}
		      