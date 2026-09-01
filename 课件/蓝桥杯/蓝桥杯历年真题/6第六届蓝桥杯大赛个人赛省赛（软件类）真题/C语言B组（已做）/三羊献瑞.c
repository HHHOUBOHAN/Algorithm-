#include "stdio.h"
int main()
{
	int i,w,j,k,x,y,z,q,Q,W,J;
	for(i = 1;i <= 9;i++){
		for(w = 0;w<=9;w++){if(w == i) continue;
			for(j = 0;j<=9;j++){ if(j == w || j== i) continue;
				for(k = 0;k <= 9;k++){ if(k == w ||k == j||k == i) continue;
					for(x = 1;x<=9;x++){ if(x == w || x== j|| x == k|| x == i) continue;
						for(y=0;y<=9;y++){ if(y == x || y == w ||y == j|| y == k || y == i) continue;
							for(z = 0;z<=9;z++){if(z == y|| z== x|| z == w|| z == j|| z== k || z == i) continue;
								for(q = 0;q<=9;q++){if(q == y|| q== x|| q == w|| q == j|| q== k || q == i || q == z) continue;
									Q = i*1000+w*100+j*10+k;
									W = w+z*10+y*100+x*1000;
									J = q+w*10+j*100+y*1000+x*10000; 
									if(J == Q+W)
										printf("%d %d %d\n",Q,W,J);
								} 
							}
						}
					}
				}
			}
		}
	}
	return 0; 
} 
