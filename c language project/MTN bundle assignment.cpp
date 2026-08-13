#include<stdio.h>
#include<stdlib.h>

int main(){
	
	int code,number,num;
	repeat:
	printf("Enter the code:");
	scanf("%d",&code);
	if(code==123){
		
		printf("Welcome To MTN Bundles\a\n");
		printf("1. MTN WOW\n");
		printf("2.MTN Monthly\n");
		printf("3.MTN weekly\n");
		printf("4.MTN Daily\n");
		
		printf("Selcet the Bundle:");
		scanf("%d",&number);
		
		if(number==1){
			printf("Welcome To MTN WOW Bundles\n");
			printf("1.GB 100AF Monthly\n");
			printf("5.GB 300AF Monthly\n");
			printf("10.GB 550AF Monthly\n");
			
			printf("Select the Amount for Bundle:");
			scanf("%d",&num);
			
			if(num==100){
				printf("Your successfully activite 1.GB by 100AF For monthly");
				
			}
			else if(num==2){
				printf("Your successfully activite 5.GB by 300Af For monthly");
			}
			else if(num==3){
				printf("Your successfully activite 10.GB by 550AF For monthly");
			}
			else 
			printf("Your Enter the invilide amount:");
			
			
			
			
		}
		else if(number==2){
			printf("Welcome To MTN Monthly Bundle\n");
			printf("10.GB 800AF\n");
			printf("5.GB 300AF \n");
			printf("10.GB & 1000 manute 1000AF\n");
			
			printf("Select the amount For Bundle");
			scanf("%d",&num);
			
			if(num==800){
				printf("Your successfully activite 10.GB by 800AF\n");
			}
			else if(num==300){
				printf("Your successfully activite 5.GB by 300AF\n");
			}
			else if(num==1000){
				printf("Your successfully activite 10.GB & 1000 manute by 1000AF\n");
				
			}
			else 
			printf("Your Enter invilide amount");
		}
		else if(number==3){
			printf("Welcome To MTN Weekly Bundle\n");
			printf("1.GB 50 AF\n");
			printf("1.5 GB 150 AF\n");
			printf("3.GB 200AF\n");
			
			printf("Select the amount For Bundle:");
			scanf("%d",&num);
			
			if(num==50){
				printf("Your successfully activite 1.GB by 50AF For Week");
				
			}
			else if(num==150){
				printf("Your successfully activite 1.5 GB by 150AF For week");
			}
			else if(num==200){
				printf("Your successfully activite 3.GB by 200AF For week");
			}
			else 
			printf("Your Enter invilide amount");
		}
		else if(number==4){
			printf("Welcome To MTN Daily Bundle\n");
			printf("800 MB 20AF\n");
			printf("500 MB 12AF\n");
			printf("200 MB 10AF\n");
			
			printf("Select the amount:");
			scanf("%d",&num);
			
			if(num==20){
				printf("Your successfully activite 800 MB by 20AF\n");
			}
			else if(num==12){
				printf("Your successfully activite 500 MB by 12 AF \n");
			}
			else if(num==10){
				printf("Your successfully activite 200 MB by 10 AF\n");
				
			}
		}
	}
	
	goto repeat;
	
}
