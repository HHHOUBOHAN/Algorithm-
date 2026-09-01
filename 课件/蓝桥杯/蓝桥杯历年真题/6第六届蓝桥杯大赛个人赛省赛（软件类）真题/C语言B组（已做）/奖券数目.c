#include "stdio.h"
int main()
{
	int i,count = 0;
	for(i = 10000;i <= 99999;i++){
		if(f(i) == 1){
			count+= 1;
		}
	}
	printf("%d",count);
	return 0; 
}
int f(int n)
{
	int t1,t2,t3,t4,t5;
	t1 = n % 10;
	n = n/10;
	t2 = n % 10;
	n = n /10;
	t3 = n % 10;
	n = n/10;
	t4 = n % 10;
	n = n / 10;
	t5 = n % 10;
	if( t1 == 4 || t2 == 4||t3 == 4 ||t4 == 4 ||t5 == 4)
		return 0;
	else{
		return 1;
	}
}
