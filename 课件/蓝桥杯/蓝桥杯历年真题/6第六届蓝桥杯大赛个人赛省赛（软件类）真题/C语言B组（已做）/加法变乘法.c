#include "stdio.h"
int main()
{
	int s[49],i;
	for(i = 0;i < 49;i++){
		s[i] = i+1;
	}
	int p,q,j,m;	
	for(p = 1;p < 49;p++)
	{
		for(q = p+1;q < 49;q++)
		{
			m = s[0];//特别注意每一次不同p,q带入m要重新初始化 
			for(j = 1;j < 49;j++)
			{
				if(j ==p || j== q) 
				{
					m = m-s[j-1]+s[j-1]*s[j];
				}
				else{
				    m = m+s[j];
		    	}
			}
			if(m == 2015)
			{
				printf("%d %d\n",p,q);
			}
		}
	}
	return 0;
}
