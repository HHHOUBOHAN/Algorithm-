#include "stdio.h"
int main()
{
	int a1,a2,a3,a4,a5,a6,a7,a8,a9,a10,a11,a12,a13,count = 0;
	for(a1 = 0;a1 < 5;a1++){
		for(a2 = 0;a2 < 5;a2++){
			for(a3 = 0;a3 < 5;a3++){
				for(a4 = 0;a4< 5;a4++){
					for(a5= 0;a5 < 5;a5++){
						for(a6= 0;a6 < 5;a6++){
							for(a7= 0;a7 < 5;a7++){
								for(a8= 0;a8 < 5;a8++){
									for(a9 = 0;a9 < 5;a9++){
										for(a10 = 0;a10 < 5;a10++){
											for(a11 = 0;a11 < 5;a11++){
												for(a12 = 0;a12 < 5;a12++){
													for(a13 = 0;a13 < 5;a13++){
														if(a1+a2+a3+a4+a5+a6+a7+a8+a9+a10+a11+a12+a13 == 13){
															count+=1;
														}
													}
												}
											}
										}
									}
								}
							}
						}
					}
				}
			}
		}
	}
	printf("%d",count);
	return 0;
}
