#include "stdio.h"
#include "math.h" 
int main()
{
	int w,m,n;
	scanf("%d %d %d",&w,&m,&n);
	int N = 20000/w;
	int s[N][w];
	int i,j,x1,x2,y1,y2;
	for(j = 0;j < N;j++){
		if((j+1)%2 == 1){
			for(i = 0;i < w;i++)
				s[j][i] = j*w+i+1;
			}
		if((j+1)%2 == 0){
			for(i = 0;i < w;i++){
				if(i == 0) 
					s[j][i] = s[j-1][i]-1+2*w-i;
				else
					s[j][i] = s[j][i-1]-1;
			}
		}
	}
	
	int p,q;
	for(p = 0;p < N;p++){
		for(q = 0;q < w;q++){
			if(s[p][q] == m){
				x1 = p;
				y1 = q;
			}
			if(s[p][q] == n){
				x2 = p;
				y2 = q;
			}
		}
	} 
	printf("%d",abs(x2-x1)+abs(y2-y1));
	return 0;

	
} 
