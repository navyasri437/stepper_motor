#include<reg51.h>
#include<delay.h>
#include<stepper.h>


void anticlockwise()
{
	Stepper_Motor = 0x01;
	delay(1000);
	Stepper_Motor = 0x02;
	delay(1000);
	Stepper_Motor = 0x04;
	delay(1000);
	Stepper_Motor = 0x08;
	delay(1000);
}

void clockwise()
{
	Stepper_Motor = 0x08;
	delay(1000);
	Stepper_Motor = 0x04;
	delay(1000);
	Stepper_Motor = 0x02;
	delay(1000);
	Stepper_Motor = 0x01;
	delay(1000);
}
void stop()
{
	Stepper_Motor = 0x00;
	
}
	