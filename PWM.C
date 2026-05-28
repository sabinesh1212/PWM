#include<LPC21xx.h>
unsigned long int x=0;
int main(){
	PINSEL1=0x00000400;//P0.21
	PWMMR0=15000-1;//PERIOD REGISTER
	PWMMR5=0;//DUTY CYCLE REGISTER
	PWMMCR=0x3;
	PWMPCR=0x00002000;
	PWMTCR=0x00000009;
	PWMLER=0x00000020;
	while(1){
while(PWMIR!=0x1);
		PWMIR=0x01;
		PWMMR5=x;
		if(x>=PWMMR0)
			x=0;
		x=x+5;
		PWMLER=0x00000020;
	}
}
