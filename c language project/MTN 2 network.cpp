#include<stdio.h>
#include<stdlib.h>
void show_Last();
void MTN_WOW();
void MTN_Night();
void MTN_Voice();
void MTN_Mix();
int main(){
	int choice;
	while(1){
	
	
	show_Last();
	printf("\t\t\ choice the Bundle:");
    scanf("%d",&choice);
    if(choice==1){
    	MTN_WOW();
	}
	else if(choice==2){
		
		MTN_Night();
	}
	else if(choice==3){
		 MTN_Voice();
	}
	else if(choice==4){
		 MTN_Mix();
	}
	else if(choice==5){
		exit(0);
	}
	
}
	
}
void show_Last(){
	
	
	printf("\t\t\t\tWelcome To MTN Network Services\n");
	printf("\t\t\--------------------------------------------------------\n");
	printf("\t\t\t\t Here is the Manu\n");
	printf("\t\t\t\t 1.MTN WOW \n");
	printf("\t\t\t\t 2.MTN Night Bundle\n");
	printf("\t\t\t\t 3.MTN Voice Bundle\n");
	printf("\t\t\t\t 4.MTN Mix Bundle\n");
	printf("\t\t\t\t 5.For exite system\n");
//	printf("\t\t\t\t choice the Bundle:\n");
    
}

void MTN_WOW(){
	int choice,select;
	printf("\t\t\t Welcome To MTN WOW Bundle\n");
	printf("\t\t\t 1.MTN WOW Daily Bundle\n");
	printf("\t\t\t 2.MTN Weekly Bundle\n");
	printf("\t\t\t 3.MTN Monthly Bundle\n");
	
	printf("choice the Bundle:");
	scanf("%d",&choice);
	if(choice==1){
		
		printf("1.GB 100AF\n3.GB 200AF\n800.MB 20 AF for one day \n");
		printf("Select the Bundle:");
		scanf("%d",&select);
		if(select==100){
			
			printf("Your successfully activite 1.GB %dAF for one day\n",select);
		}
		else if(select==200){
			
			printf("Your successfully activite 3.GB %dAF for one day\n",select);
			
		}
		else if(select==20){
		
			printf("Your successfully activite 800.GB %dAF for one day\n",select);
		}
		else 
		printf("sorry invilide option\n");
	}
	else if(choice==2){
		int select;
		printf("\t\t\t\t Welcome To Weekly Bundle\n");
		printf("2.5 GB 150 AF\n5.GB 500AF\n700.MB 25 AF\n");
		printf("Select the Bundle:");
		scanf("%d",&select);
		
		if(select==150){
			
			printf("Your successfully activite 2.5 GB %dAF for one week \n",select);
		}
		else if(select==500){
				printf("Your successfully activite 5.GB %dAF for one week \n",select);
		}
		else if(select==25){
				printf("Your successfully activite 700 GB %dAF for one week \n",select);
		}
		else 
		printf("sorry invilide option\n");
	}
	else if(choice==3){
		int select;
		printf("\t\t\t\t Welcome To MTN Monthly Bundle\n");
		printf("10.GB 1500AF\n5.GB 600AF\n");
		printf("Select the Bundle:");
		scanf("%d",&select);
		
		if(select==1500){
			printf("Your successfully activite 10.GB %dAF for one Month\n",select);
		}
		else if(select==600){
			
			printf("Your successfully activite 5.GB %dAF for one Month\n",select);
		}
		else 
		printf("sorry invilide option\n");
	}
	
}
void MTN_Night(){
	int select;
	printf("\t\t\t\t Welcome To MTN Night Bundle\n");
	printf (" 20.GB 200AF\n 10.GB 100AF\n 15.GB 80AF\n");
	printf("\t\t\tSelect the Bundle:");
	scanf("%d",&select);
	
	if(select==200){
		printf("Your successfully activite 20.GB %dAF for Night\n",select);
	}
	else if(select==100){
		printf("Your successfully activite 10.GB %dAF for Night\n",select);
	}
	else if(select==80){
		printf("Your successfully activite 15.GB %dAF for Night\n",select);
	}
	else 
	printf("Sorry invilide option\n");
}

void MTN_Voice(){
	int select;
	printf("\t\t\t\t Welcome To MTN voice Bundle\n");
	printf("1000 manute 110AF\n200 manute 40AF\n500 manute 80AF\n");
	
	printf("Select the Bundle:");
	scanf("%d",&select);
	
	if(select==110){
		printf("Your successfully activite 1000 manute %dAF for one Month\n",select);
	}
	else if(select==40){
		printf("Your successfully activite 200 manute %dAF for one Month\n",select);
	}
	else if(select==580){
		printf("Your successfully activite 500 manute %dAF for one Month\n",select);
	}
	else 
	printf("Sorry invilide option\n");
	
	
}
void MTN_Mix(){
	int select;
	printf("\t\t\t\t Welcome To MTN Mix Bundle\n");
	printf("1.GB & 100 manutes 100AF\n3.5 GB & 10000 massege 200AF\n5.GB 1000 manutes & 200 massage 700AF\n");
	printf("\t\t\t\tSelect the Bundle:");
	scanf("%d",&select);
	
	if(select==100){
		printf("Your successfully activite 1.GB & 100 manutes %dAF for one Month\n",select);
	}
	else if(select==200){
		printf("Your successfully activite 3.5 GB & 10000 massage %dAF for one Month\n",select);
	}
	else if(select==700){
		printf("Your successfully activite 5.GB 1000 manutes & 200 massage %dAF for one Month",select);
	}
	else 
	printf("Sorry invilide option\n");
}


